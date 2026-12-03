
/* ==== FUN_1008_4d82 @ 1008:4d82 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4d82(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 1008:4d82-1008:4db1
 */

undefined4 __stdcall16far FUN_1008_4d82(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (((int *)param_3)[1] == 0 && *param_3 == 0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    piVar1 = *(int **)param_3;
    uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
    piVar4 = (int *)piVar1;
    iVar2 = piVar4[1];
    *param_3 = *piVar1;
    ((int *)param_3)[1] = iVar2;
    iVar2 = piVar4[4];
    iVar3 = piVar4[5];
  }
  return CONCAT22(iVar3,iVar2);
}


