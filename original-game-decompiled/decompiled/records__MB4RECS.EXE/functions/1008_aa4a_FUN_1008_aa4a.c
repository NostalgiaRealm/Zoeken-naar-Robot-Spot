
/* ==== FUN_1008_aa4a @ 1008:aa4a ==== 
 * signature: undefined __stdcall16far FUN_1008_aa4a(undefined4 param_1, int * param_2)
 * body: 1008:aa4a-1008:aaae
 */

void __stdcall16far FUN_1008_aa4a(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_1000_0fe4((int *)param_2,param_2._2_2_,(undefined2 *)((int)param_1 + 0xae),param_1._2_2_);
  ((int *)param_2)[4] = *(int *)((int)param_1 + 0xb6);
  ((int *)param_2)[5] = *(int *)((int)param_1 + 0xb8);
  ((int *)param_2)[6] = *(int *)((int)param_1 + 0xba);
  piVar3 = (int *)((int)param_1 + 0xbc);
  piVar5 = (int *)param_2 + 7;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar2 = piVar5;
    piVar5 = piVar5 + 1;
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    *piVar2 = *piVar1;
  }
  return;
}


