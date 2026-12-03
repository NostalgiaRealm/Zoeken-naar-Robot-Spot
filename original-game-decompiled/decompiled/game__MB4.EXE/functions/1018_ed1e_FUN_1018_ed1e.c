
/* ==== FUN_1018_ed1e @ 1018:ed1e ==== 
 * signature: int __stdcall16far FUN_1018_ed1e(undefined2 param_1, undefined2 param_2, int param_3, undefined4 param_4)
 * body: 1018:ed1e-1018:ed3f
 */

int __stdcall16far
FUN_1018_ed1e(undefined2 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = param_3 * 0xc + (int)param_4;
  return *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4);
}


