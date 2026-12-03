
/* ==== FUN_1000_4d56 @ 1000:4d56 ==== 
 * signature: undefined __stdcall16far FUN_1000_4d56(int param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1000:4d56-1000:4df4
 */

void __stdcall16far FUN_1000_4d56(int param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (((undefined4 *)*(int *)(param_1 + 4) == param_3) && (*(int *)(param_1 + 6) == param_4)) {
    uVar1 = *(undefined2 *)((int)param_3 + 2);
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)param_3;
    *(undefined2 *)(param_1 + 6) = uVar1;
  }
  else {
    uVar1 = *(undefined2 *)((int)param_3 + 2);
    puVar2 = (undefined2 *)param_3[1];
    *puVar2 = *(undefined2 *)param_3;
    ((undefined2 *)puVar2)[1] = uVar1;
  }
  if (((undefined4 *)*(int *)(param_1 + 8) == param_3) && (*(int *)(param_1 + 10) == param_4)) {
    uVar1 = *(undefined2 *)((int)param_3 + 6);
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 1);
    *(undefined2 *)(param_1 + 10) = uVar1;
  }
  else {
    uVar1 = *(undefined2 *)((int)param_3 + 6);
    uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    *(undefined2 *)(iVar3 + 4) = *(undefined2 *)(param_3 + 1);
    *(undefined2 *)(iVar3 + 6) = uVar1;
  }
  FUN_1000_4bc4(param_1,param_2,(undefined2 *)param_3,param_4);
  return;
}


