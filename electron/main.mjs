import {app,BrowserWindow,Menu,dialog,ipcMain,protocol,screen,session} from 'electron';
import {mkdirSync} from 'node:fs';
import path from 'node:path';
import {assertGameRuntime,createGameProtocolHandler} from './game-protocol.mjs';
import {APP_NAME,GAME_SCHEME,RENDERER_PREFERENCES,gamePaths,isGameNavigation,launchURL,userDataPath} from './runtime.mjs';

// These privileges must be registered synchronously, before app.ready.
// One secure, version-independent origin: IndexedDB (drive C:) and settings persist across updates.
protocol.registerSchemesAsPrivileged([{scheme:GAME_SCHEME,privileges:{
  standard:true,secure:true,supportFetchAPI:true,stream:true,corsEnabled:true,
}}]);
app.setName(APP_NAME);
try{
  const profile=userDataPath(app.getPath('appData'),process.env.ZRS_USER_DATA);
  mkdirSync(profile,{recursive:true});app.setPath('userData',profile);app.setPath('sessionData',profile);
}catch(error){console.error(error.message);app.exit(1);}

let mainWindow,runtimePaths,quitRequested=false;
const delay=ms=>new Promise(resolve=>setTimeout(resolve,ms));
const bounded=(operation,ms)=>Promise.race([operation,new Promise((_,reject)=>{
  const timer=setTimeout(()=>reject(new Error('Het spel reageert niet.')),ms);timer.unref();
})]);

// Closing the window closes the program as on Windows: each close sends Alt+F4 to the active program, so the game
// asks its own questions (save the mission, leave the game) and writes drive C:, and an open dialog is closed first.
// The window closes once every program has ended. From the third close while the game still runs, the player may
// close directly instead.
function attachGracefulClose(window){
  let allowClose=false,watching=false,asking=false,clicks=0;
  const running=async()=>(await bounded(window.webContents.executeJavaScript(
    'window.__game ? window.__game.state() : {running:false}',true),2500)).running;
  const finish=async()=>{
    if(window.isDestroyed()||allowClose)return;
    await delay(300); // let the last IndexedDB write commit
    session.defaultSession.flushStorageData();
    allowClose=true;window.close();
  };
  const watch=async()=>{
    if(watching)return;watching=true;
    try{while(!window.isDestroyed()&&!allowClose){if(!(await running())){await finish();return;}await delay(150);}}
    catch(error){console.warn('The game does not answer:',error.message);clicks=Math.max(clicks,2);}
    finally{watching=false;}
  };
  window.on('close',event=>{
    if(allowClose)return;
    event.preventDefault();
    if(asking)return;
    (async()=>{
      if(!(await running().catch(()=>false))){await finish();return;}
      if(window.isMinimized())window.restore();
      window.show();window.focus();
      if(++clicks>=3){
        asking=true;
        const result=await dialog.showMessageBox(window,{type:'question',title:APP_NAME,
          message:'Het spel is nog niet afgesloten.',
          detail:'Beantwoord de vraag in het spel of kies Afsluiten in het menu Bestand. Bij direct afsluiten gaan niet opgeslagen gegevens verloren.',
          buttons:['Terug naar het spel','Direct afsluiten'],defaultId:0,cancelId:0,noLink:true});
        asking=false;
        if(result.response===1){await finish();return;}
        clicks=0;quitRequested=false;window.focus();return;
      }
      await bounded(window.webContents.executeJavaScript('window.__game.close()',true),2500).catch(()=>{});
      watch();
    })().catch(error=>{asking=false;console.error(error);});
  });
}

// Nearest neighbour at a fixed resolution (the page's Schaling and Resolutie settings): the inner area of the window
// is the rendering resolution, one screen pixel per rendered pixel, and the window keeps that size. Full screen is
// left alone; leaving it restores the fitted size. A resolution larger than the screen's work area is not fitted.
const fits=new WeakMap();
function applyFit(window){
  if(window.isDestroyed()||window.isFullScreen())return;
  const size=fits.get(window);
  window.setResizable(true);window.setMaximizable(true);
  if(!size)return;
  const [outerW,outerH]=window.getSize(),[innerW,innerH]=window.getContentSize();
  const width=Math.round(size.width),height=Math.round(size.height);
  const area=screen.getDisplayMatching(window.getBounds()).workArea;
  if(width+outerW-innerW>area.width||height+outerH-innerH>area.height)return;
  if(window.isMaximized())window.unmaximize();
  window.setContentSize(width,height);
  const b=window.getBounds();
  window.setPosition(Math.min(Math.max(b.x,area.x),area.x+area.width-b.width),Math.min(Math.max(b.y,area.y),area.y+area.height-b.height));
  window.setResizable(false);window.setMaximizable(false);
}
function toggleFullScreen(window){
  if(window.isFullScreen()){window.setFullScreen(false);return;}
  window.setResizable(true);   // some window managers refuse full screen to a fixed-size window
  window.setFullScreen(true);
}
ipcMain.on('zrs:fit',(event,size)=>{
  const window=BrowserWindow.fromWebContents(event.sender);
  if(!window||!isGameNavigation(event.senderFrame?.url))return;
  const ok=size&&[size.width,size.height].every(v=>Number.isFinite(v)&&v>=160&&v<=16384);
  fits.set(window,ok?{width:size.width,height:size.height}:null);
  applyFit(window);
});
ipcMain.on('zrs:fullscreen',event=>{
  const window=BrowserWindow.fromWebContents(event.sender);
  if(window&&isGameNavigation(event.senderFrame?.url))toggleFullScreen(window);
});

const startURL=launchURL(process.argv);
function createWindow(paths){
  const window=new BrowserWindow({title:APP_NAME,icon:paths.icon,width:1280,height:960,
    minWidth:320,minHeight:240,backgroundColor:'#000000',show:false,
    webPreferences:{...RENDERER_PREFERENCES,preload:path.join(import.meta.dirname,'preload.cjs')}});
  mainWindow=window;
  window.once('ready-to-show',()=>window.show());
  attachGracefulClose(window);
  window.on('leave-full-screen',()=>setTimeout(()=>applyFit(window),50));
  window.on('closed',()=>{if(mainWindow===window)mainWindow=null;});
  window.on('page-title-updated',event=>event.preventDefault());
  window.webContents.setWindowOpenHandler(()=>({action:'deny'}));
  for(const event of ['will-navigate','will-redirect'])window.webContents.on(event,(event,url)=>{
    if(!isGameNavigation(url))event.preventDefault();
  });
  window.webContents.on('will-attach-webview',event=>event.preventDefault());
  window.webContents.on('before-input-event',(event,input)=>{
    if(input.type==='keyDown'&&input.key==='F11'){
      event.preventDefault();if(!input.isAutoRepeat)toggleFullScreen(window);
    }
  });
  window.loadURL(startURL).catch(error=>{
    dialog.showErrorBox(APP_NAME,'Het spel kon niet worden geladen.\n'+error.message);
    window.destroy();
  });
}

// Use the selected profile for Chromium's lock too: isolated test profiles are
// independent, while a second normal launch focuses the running game.
if(!app.requestSingleInstanceLock()){
  app.quit();
}else{
app.on('second-instance',()=>{
  if(mainWindow&&!mainWindow.isDestroyed()){
    if(mainWindow.isMinimized())mainWindow.restore();
    mainWindow.show();mainWindow.focus();
  }else if(runtimePaths){
    createWindow(runtimePaths);
  }
});
app.whenReady().then(async()=>{
  const paths=gamePaths({packaged:app.isPackaged,appPath:app.getAppPath(),resourcesPath:process.resourcesPath});
  await assertGameRuntime(paths);
  protocol.handle(GAME_SCHEME,await createGameProtocolHandler(paths));
  // Export of drive C: and PNG prints: ask where to save.
  session.defaultSession.on('will-download',(event,item)=>{
    item.setSaveDialogOptions({title:'Bestand bewaren',defaultPath:path.join(app.getPath('downloads'),item.getFilename())});
  });
  session.defaultSession.setPermissionRequestHandler((contents,permission,callback)=>{
    callback(permission==='fullscreen'&&isGameNavigation(contents?.getURL()));
  });
  session.defaultSession.setPermissionCheckHandler((contents,permission)=>
    permission==='fullscreen'&&isGameNavigation(contents?.getURL()));
  const mac=process.platform==='darwin';
  Menu.setApplicationMenu(Menu.buildFromTemplate([
    ...(mac?[{role:'appMenu',label:APP_NAME}]:[{label:'Spel',submenu:[{role:'quit',label:'Stoppen'}]}]),
    {label:'Bewerken',submenu:[{role:'undo'},{role:'redo'},{type:'separator'},{role:'cut'},{role:'copy'},{role:'paste'},{role:'selectAll'}]},
    {label:'Beeld',submenu:[{label:'Volledig scherm',accelerator:mac?'Control+Command+F':'F11',
      click:(item,window)=>{if(window)toggleFullScreen(window);}}]},
    ...(mac?[{role:'windowMenu'}]:[]),
  ]));
  runtimePaths=paths;
  createWindow(paths);
  app.on('activate',()=>{if(BrowserWindow.getAllWindows().length===0)createWindow(paths);});
}).catch(error=>{
  console.error(error);
  dialog.showErrorBox(APP_NAME,'Het spel kan niet starten.\n'+error.message);app.quit();
});
app.on('before-quit',()=>{quitRequested=true;});
app.on('window-all-closed',()=>{if(process.platform!=='darwin'||quitRequested)app.quit();});
}
