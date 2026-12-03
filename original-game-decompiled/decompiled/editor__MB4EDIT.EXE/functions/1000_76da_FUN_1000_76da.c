
/* ==== FUN_1000_76da @ 1000:76da ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_76da(undefined2 * param_1)
 * body: 1000:76da-1000:77d6
 */

undefined2 * __stdcall16far FUN_1000_76da(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_4;
  undefined1 uStack_3;
  
  uVar4 = 0;
  uVar1 = GETDC();
  uVar4 = GETSYSTEMMETRICS(0x1208,2,uVar4);
  *param_1 = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1208,3);
  param_1[1] = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1208,0xb);
  param_1[2] = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1208,0xc);
  param_1[3] = uVar4;
  uVar4 = GETDEVICECAPS(0x1208,0x58);
  param_1[4] = uVar4;
  uVar4 = GETDEVICECAPS(0x1208,0x5a);
  param_1[5] = uVar4;
  GETTEXTEXTENT(0x1208,1,0xc9a4,0x1010);
  param_1[6] = extraout_DX;
  RELEASEDC(0x1208,uVar1);
  uVar1 = CREATESOLIDBRUSH(0x1208,0xc0c0);
  param_1[7] = uVar1;
  uVar3 = 0x80;
  uVar1 = CREATESOLIDBRUSH(0x1208,0x8080);
  param_1[8] = uVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  FUN_1000_7830((int)param_1);
  uVar2 = 0;
  uVar1 = LOADCURSOR(0x1000,0x7f02,0);
  param_1[0x16] = uVar1;
  uVar4 = 0;
  uVar1 = LOADCURSOR(0x1208,0x7f00,0);
  param_1[0x17] = uVar1;
  param_1[0x18] = 0;
  uVar1 = GETVERSION(0x1208,uVar4,uVar2,uVar3);
  uStack_3 = (undefined1)((uint)uVar1 >> 8);
  local_4 = (undefined1)uVar1;
  param_1[0x1d] = (uint)(0x309 < CONCAT11(local_4,uStack_3));
  uVar1 = GETSYSTEMMETRICS(0x1208,0x2a);
  param_1[0x1e] = uVar1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  return param_1;
}


