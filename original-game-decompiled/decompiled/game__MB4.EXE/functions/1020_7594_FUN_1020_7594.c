
/* ==== FUN_1020_7594 @ 1020:7594 ==== 
 * signature: undefined __stdcall16far FUN_1020_7594(int param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, uint param_6, undefined4 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1020:7594-1020:7628;1020:762a-1020:76b2
 */

void __stdcall16far
FUN_1020_7594(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,uint param_6
             ,undefined4 param_7,undefined2 param_8,undefined2 param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 local_8;
  
  local_8 = 0x95;
  uVar5 = FUN_1020_3ef4(param_7,param_6);
  iVar4 = (int)((ulong)uVar5 >> 0x10);
  if ((param_5 != 0) && ((param_4 == -0x635c || (param_4 == -0x635b)))) {
    iVar2 = *(int *)((int)param_7 + 0x44);
    if (iVar2 < *(int *)((int)param_7 + 0x48)) {
      iVar2 = *(int *)((int)param_7 + 0x48);
    }
    if ((iVar2 < 0x1a) &&
       ((iVar4 = *(int *)((int)param_7 + 0x44) % 10, iVar4 != 0 ||
        (iVar4 = *(int *)((int)param_7 + 0x46) % 10, iVar4 != 0)))) {
      local_8 = 0x98;
    }
  }
  puVar3 = (undefined2 *)FUN_1008_8694(0x96);
  if (iVar4 == 0 && puVar3 == (undefined2 *)0x0) {
    *(undefined2 *)(param_1 + 0x1e) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  else {
    puVar6 = FUN_1020_9578(puVar3,iVar4,param_8,param_9,local_8);
    *(undefined2 *)(param_1 + 0x1c) = (undefined2 *)puVar6;
    *(undefined2 *)(param_1 + 0x1e) = (int)((ulong)puVar6 >> 0x10);
  }
  if (*(int *)(param_1 + 0x1e) != 0 || *(int *)(param_1 + 0x1c) != 0) {
    FUN_1020_9780(*(int *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),param_3,param_4,param_5,
                  param_6,(int)param_7,param_7._2_2_);
    puVar6 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x1c) + 0x6c);
    (*(code *)*puVar6)(0x1020,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e));
    puVar1 = (undefined4 *)*(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(param_1 + 0x1e);
    if (iVar4 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar6)(0x1020,puVar1,iVar4,1);
    }
  }
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  return;
}


