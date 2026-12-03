
/* ==== FUN_1018_ee26 @ 1018:ee26 ==== 
 * signature: int * __stdcall16far FUN_1018_ee26(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, int * param_6)
 * body: 1018:ee26-1018:ee71
 */

int * __stdcall16far
FUN_1018_ee26(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_3 * 0xc + param_4;
  iVar1 = *(int *)(iVar3 + 4);
  iVar2 = *(int *)(iVar3 + 8);
  *param_6 = (*(int *)(iVar3 + 2) + *(int *)(iVar3 + 6)) / 2;
  ((int *)param_6)[1] = (iVar1 + iVar2) / 2;
  return param_6;
}


