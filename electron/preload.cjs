// The page's only door to the shell: fit the window to the rendering resolution (nearest neighbour) and toggle full
// screen. Sandboxed preload, so CommonJS and nothing but contextBridge and ipcRenderer.
const { contextBridge, ipcRenderer } = require('electron');

contextBridge.exposeInMainWorld('zrsDesktop', Object.freeze({
  /** {width, height} in window units for the inner area, or null to give the window back to the player */
  fit: size => ipcRenderer.send('zrs:fit', size ? { width: Number(size.width), height: Number(size.height) } : null),
  toggleFullScreen: () => ipcRenderer.send('zrs:fullscreen'),
}));
