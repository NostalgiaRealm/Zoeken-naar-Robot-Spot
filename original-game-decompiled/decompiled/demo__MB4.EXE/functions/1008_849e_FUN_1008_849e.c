
/* ==== FUN_1008_849e @ 1008:849e ==== 
 * signature: undefined __cdecl16near FUN_1008_849e(void)
 * body: 1008:849e-1008:84d3
 */

void __cdecl16near FUN_1008_849e(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = (int)(undefined2 *)&DAT_1048_1048;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = (undefined2 *)&DAT_1048_1048;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = (int)(undefined2 *)&DAT_1048_1048;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = (int)(undefined2 *)&DAT_1048_1048;
  unaff_DI[2] = in_BX;
  return;
}


