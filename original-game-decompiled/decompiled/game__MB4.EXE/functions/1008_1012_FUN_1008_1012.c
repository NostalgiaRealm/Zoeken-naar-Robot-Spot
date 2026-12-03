
/* ==== FUN_1008_1012 @ 1008:1012 ==== 
 * signature: int * __stdcall16far FUN_1008_1012(undefined4 param_1, int * param_2, undefined2 param_3, int param_4)
 * body: 1008:1012-1008:1038
 */

int * __stdcall16far FUN_1008_1012(undefined4 param_1,int *param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x2c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  piVar4 = FUN_1000_388e(param_2,param_3,(char *)*(undefined2 *)(param_4 * 10 + iVar2 + 6),
                         *(int *)(param_4 * 10 + iVar2 + 8));
  return piVar4;
}


