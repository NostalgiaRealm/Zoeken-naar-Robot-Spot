
/* ==== FUN_1018_60ae @ 1018:60ae ==== 
 * signature: undefined __stdcall16far FUN_1018_60ae(int param_1, undefined2 param_2, int param_3, int param_4, byte param_5)
 * body: 1018:60ae-1018:611c
 */

void __stdcall16far
FUN_1018_60ae(int param_1,undefined2 param_2,int param_3,int param_4,byte param_5)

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


