
/* ==== FUN_1008_30ea @ 1008:30ea ==== 
 * signature: undefined __stdcall16far FUN_1008_30ea(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6)
 * body: 1008:30ea-1008:3124;1008:3135-1008:31d6
 */

void __stdcall16far
FUN_1008_30ea(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,undefined2 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (*(int *)(param_1 + 0x21) == 0) {
    switch(param_6) {
    case 0:
      param_5 = *(int *)(param_1 + 0x22) - 1;
      break;
    case 1:
      param_5 = *(int *)(param_1 + 0x22) + 1;
      break;
    case 2:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar2 = (int)uVar1;
      param_5 = -(((*(int *)(iVar2 + 0x16) - *(int *)(iVar2 + 0x14)) + 9U) / 10 -
                 *(int *)(param_1 + 0x22));
      break;
    case 3:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar2 = (int)uVar1;
      param_5 = ((*(int *)(iVar2 + 0x16) - *(int *)(iVar2 + 0x14)) + 9U) / 10 +
                *(int *)(param_1 + 0x22);
      break;
    case 4:
      break;
    default:
      goto switchD_1008_3120_caseD_5;
    case 6:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      param_5 = *(uint *)((int)uVar1 + 0x14);
      break;
    case 7:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      param_5 = *(uint *)((int)uVar1 + 0x16);
    }
    FUN_1008_365c(param_1,param_2,1,param_5);
  }
  else {
    FUN_1008_7dc6((undefined4 *)CONCAT22(param_2,param_1));
  }
switchD_1008_3120_caseD_5:
  return;
}


