
/* ==== DETACHANIMOB @ 1000:19d8 ==== 
 * signature: int __stdcall16far DETACHANIMOB(int param_1)
 * body: 1000:19d8-1000:1a73
 */

int __stdcall16far DETACHANIMOB(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  iVar1 = *(int *)(param_1 + 6);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 0xd;
    return 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  iVar2 = *(int *)(iVar1 + 0x16);
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    if (*(int *)(iVar3 * 2 + iVar1 + 0x18) == param_1) goto LAB_1000_1a40;
  }
  iVar2 = 0;
LAB_1000_1a56:
  if (iVar2 == 0) {
    DAT_1008_02f0 = 0xc;
  }
  return iVar2;
LAB_1000_1a40:
  for (; iVar3 < iVar2 + -1; iVar3 = iVar3 + 1) {
    puVar4 = (undefined2 *)(iVar3 * 2 + iVar1 + 0x18);
    *puVar4 = puVar4[1];
  }
  iVar2 = 1;
  *(int *)(iVar1 + 0x16) = *(int *)(iVar1 + 0x16) + -1;
  DAT_1008_02f0 = 0;
  goto LAB_1000_1a56;
}


