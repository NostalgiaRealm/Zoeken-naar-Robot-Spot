
/* ==== FUN_1010_1f4e @ 1010:1f4e ==== 
 * signature: undefined __stdcall16far FUN_1010_1f4e(int param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1010:1f4e-1010:1fcf
 */

void __stdcall16far FUN_1010_1f4e(int param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xbbc);
  if (0x5dc < iVar1) {
    iVar1 = 0x5dc;
  }
  iVar2 = *(int *)(param_1 + 0xbbe);
  if (0x5dc < iVar2) {
    iVar2 = 0x5dc;
  }
  *param_3 = (iVar1 << 2) / 0x14;
  param_3[1] = iVar2 / 0x14;
  param_3[2] = (iVar1 * 0xc) / 0x14;
  param_3[3] = (iVar2 * 6) / 0x14;
  *(int *)(param_1 + 0xbc0) = *param_3;
  *(int *)(param_1 + 0xbc2) = param_3[1];
  return;
}


