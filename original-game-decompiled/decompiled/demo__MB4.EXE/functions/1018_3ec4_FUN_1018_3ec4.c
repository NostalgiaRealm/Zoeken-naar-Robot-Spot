
/* ==== FUN_1018_3ec4 @ 1018:3ec4 ==== 
 * signature: undefined __stdcall16far FUN_1018_3ec4(int param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1018:3ec4-1018:3fd9
 */

void __stdcall16far
FUN_1018_3ec4(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == 1) {
    iVar4 = (param_5 * 9 + param_4) * 0x34 + param_1;
    if (*(int *)(iVar4 + 0x198) != 0) {
      iVar3 = *(int *)(iVar4 + 0x19c) * 6;
      iVar1 = *(int *)(iVar3 + 0xfc8);
      uVar2 = *(undefined2 *)(iVar3 + 0xfca);
      iVar3 = *(int *)(iVar4 + 0x19a);
      *(undefined2 *)(iVar3 * 8 + iVar1 + 4) = 0;
      *(undefined2 *)(iVar3 * 8 + iVar1 + 6) = 1;
      *(undefined2 *)(iVar4 + 0x198) = 0;
      *(undefined2 *)(iVar4 + 0x19c) = 0;
      return;
    }
  }
  else {
    iVar4 = (param_5 * 9 + param_4) * 0x34 + param_1;
    if (*(int *)(iVar4 + 0x1a8) != 0) {
      iVar3 = *(int *)(iVar4 + 0x1ac) * 6;
      iVar1 = *(int *)(iVar3 + 0xfc8);
      uVar2 = *(undefined2 *)(iVar3 + 0xfca);
      iVar3 = *(int *)(iVar4 + 0x1aa);
      *(undefined2 *)(iVar3 * 8 + iVar1 + 4) = 0;
      *(undefined2 *)(iVar3 * 8 + iVar1 + 6) = 1;
      *(undefined2 *)(iVar4 + 0x1a8) = 0;
      *(undefined2 *)(iVar4 + 0x1ac) = 0;
    }
  }
  return;
}


