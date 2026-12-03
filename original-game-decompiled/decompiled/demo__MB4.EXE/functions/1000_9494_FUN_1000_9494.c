
/* ==== FUN_1000_9494 @ 1000:9494 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_9494(undefined2 * param_1)
 * body: 1000:9494-1000:9599
 */

undefined2 * __stdcall16far FUN_1000_9494(undefined2 *param_1)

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
  uVar4 = GETSYSTEMMETRICS(0x1590,2,uVar4);
  *param_1 = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1590,3);
  param_1[1] = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1590,0xb);
  param_1[2] = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1590,0xc);
  param_1[3] = uVar4;
  uVar4 = GETDEVICECAPS(0x1590,0x58);
  param_1[4] = uVar4;
  uVar4 = GETDEVICECAPS(0x1590,0x5a);
  param_1[5] = uVar4;
  GETTEXTEXTENT(0x1590,1,0x995a,0x1020);
  param_1[6] = extraout_DX;
  RELEASEDC(0x1590,uVar1);
  uVar1 = CREATESOLIDBRUSH(0x1590,0xc0c0);
  param_1[7] = uVar1;
  uVar3 = 0x80;
  uVar1 = CREATESOLIDBRUSH(0x1590,(undefined2 *)&DAT_1048_8080);
  param_1[8] = uVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  FUN_1000_960a((int)param_1);
  uVar2 = 0;
  uVar1 = LOADCURSOR(0x1000,0x7f02,0);
  param_1[0x19] = uVar1;
  uVar4 = 0;
  uVar1 = LOADCURSOR(0x1590,0x7f00,0);
  param_1[0x1a] = uVar1;
  param_1[0x1b] = 0;
  uVar1 = GETVERSION(0x1590,uVar4,uVar2,uVar3);
  uStack_3 = (undefined1)((uint)uVar1 >> 8);
  local_4 = (undefined1)uVar1;
  param_1[0x20] = (uint)(0x309 < CONCAT11(local_4,uStack_3));
  uVar1 = GETSYSTEMMETRICS(0x1590,0x2a);
  param_1[0x21] = uVar1;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  return param_1;
}


