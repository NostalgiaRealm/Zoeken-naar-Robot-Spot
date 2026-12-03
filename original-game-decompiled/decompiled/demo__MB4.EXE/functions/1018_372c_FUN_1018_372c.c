
/* ==== FUN_1018_372c @ 1018:372c ==== 
 * signature: undefined __stdcall16far FUN_1018_372c(int param_1, undefined2 param_2, int param_3, int param_4, byte param_5)
 * body: 1018:372c-1018:379a
 */

void __stdcall16far
FUN_1018_372c(int param_1,undefined2 param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1010_0e26(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        param_3);
  *(undefined2 *)(param_1 + 0x328) = (int)uVar2;
  iVar1 = FUN_1010_0eac(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        param_4);
  *(int *)(param_1 + 0x32a) = iVar1;
  *(uint *)(param_1 + 0x32c) = param_5 & 1;
  if (*(int *)(param_1 + 0x328) < 0) {
    *(undefined2 *)(param_1 + 0x328) = 0;
  }
  if (0x280 < *(int *)(param_1 + 0x328)) {
    *(undefined2 *)(param_1 + 0x328) = 0x280;
  }
  return;
}


