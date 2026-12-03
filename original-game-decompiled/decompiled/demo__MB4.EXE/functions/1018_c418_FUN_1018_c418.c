
/* ==== FUN_1018_c418 @ 1018:c418 ==== 
 * signature: int __stdcall16far FUN_1018_c418(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1018:c418-1018:c44e
 */

int __stdcall16far FUN_1018_c418(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x3c) + param_4 * 0x44 + 2);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_3 * 0xc;
  return *(int *)(iVar2 + 6) - *(int *)(iVar2 + 2);
}


