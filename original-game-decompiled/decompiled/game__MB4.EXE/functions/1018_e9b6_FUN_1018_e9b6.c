
/* ==== FUN_1018_e9b6 @ 1018:e9b6 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_e9b6(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1018:e9b6-1018:ea0e
 */

undefined2 __stdcall16far FUN_1018_e9b6(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  uVar1 = *(undefined2 *)(param_1 + 0x3e);
  iVar2 = *(int *)(param_1 + 0x3c) + param_3 * 0x44;
  if ((*(int *)(*(int *)(param_1 + 0x3c) + param_4 * 0x44 + 0x1e) != -1) &&
     (*(int *)(iVar2 + 0x1e) != -1)) {
    uVar1 = ANIMOBCOLLIDE(unaff_CS,*(undefined2 *)(iVar2 + 0x1a));
    return uVar1;
  }
  return 0;
}


