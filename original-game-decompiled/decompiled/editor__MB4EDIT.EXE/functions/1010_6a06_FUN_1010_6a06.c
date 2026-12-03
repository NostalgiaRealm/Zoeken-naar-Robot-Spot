
/* ==== FUN_1010_6a06 @ 1010:6a06 ==== 
 * signature: int __stdcall16far FUN_1010_6a06(int param_1, undefined2 param_2)
 * body: 1010:6a06-1010:6aab
 */

int __stdcall16far FUN_1010_6a06(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x8a) == 0) {
    FUN_1010_6948(CONCAT22(param_2,param_1));
  }
  if (*(int *)(param_1 + 0x84) == 0) {
    iVar2 = 0;
  }
  else {
    uVar1 = FUN_1008_70cc();
    iVar2 = FUN_1008_70a0(uVar1);
    iVar2 = iVar2 % *(int *)(param_1 + 0x8a);
  }
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + 0x88) <= iVar3) {
      *(undefined2 *)(param_1 + 0x8a) = 0;
      FUN_1010_6a06(param_1,param_2);
      return 0;
    }
    if (*(int *)((int)*(undefined4 *)(param_1 + 0x8c) + iVar3 * 2) != 0) {
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x84) != 0) {
          return iVar3;
        }
        if (*(int *)((int)*(undefined4 *)(param_1 + 0x8c) + iVar3 * 2) != 2) {
          return iVar3;
        }
      }
      else {
        iVar2 = iVar2 + -1;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


