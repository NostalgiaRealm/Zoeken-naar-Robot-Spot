
/* ==== FUN_1008_8dd8 @ 1008:8dd8 ==== 
 * signature: undefined __cdecl16near FUN_1008_8dd8(void)
 * body: 1008:8dd8-1008:8e48
 */

/* WARNING: Removing unreachable block (ram,0x10088e37) */

void __cdecl16near FUN_1008_8dd8(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)((ulong)*(undefined4 *)(in_BX + 0x12) >> 0x10);
  iVar1 = (int)*(undefined4 *)(in_BX + 0x12);
  iVar4 = (int)((ulong)*(undefined4 *)(in_BX + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(in_BX + 0xe);
  if (iVar4 == 0 && iVar2 == 0) {
    unaff_DI[4] = iVar1;
    unaff_DI[5] = iVar3;
  }
  else {
    *(int *)(iVar2 + 0x12) = iVar1;
    *(int *)(iVar2 + 0x14) = iVar3;
  }
  if (iVar3 == 0 && iVar1 == 0) {
    *unaff_DI = iVar2;
    unaff_DI[1] = iVar4;
  }
  else {
    *(int *)(iVar1 + 0xe) = iVar2;
    *(int *)(iVar1 + 0x10) = iVar4;
  }
  if ((undefined2 *)unaff_DI[3] == (undefined2 *)&DAT_1048_1048) {
    unaff_DI[2] = *unaff_DI;
    unaff_DI[3] = unaff_DI[1];
  }
  GLOBALFREE((undefined2 *)&DAT_1048_1008,(undefined2 *)&DAT_1048_1048);
  return;
}


