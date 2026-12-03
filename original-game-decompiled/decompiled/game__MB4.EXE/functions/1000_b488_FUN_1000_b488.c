
/* ==== FUN_1000_b488 @ 1000:b488 ==== 
 * signature: undefined __stdcall16far FUN_1000_b488(undefined4 param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 1000:b488-1000:b514
 */

void __stdcall16far FUN_1000_b488(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar1 = (undefined4 *)*(int *)(iVar4 + 0x40);
  iVar2 = *(int *)(iVar4 + 0x42);
  local_6 = (undefined4 *)CONCAT22(iVar2,puVar1);
  if ((puVar1 != param_3) || (iVar2 != param_4)) {
    *(undefined2 *)(iVar4 + 0x42) = 0;
    *(undefined2 *)(iVar4 + 0x40) = 0;
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*local_6 + 0x90);
      (*(code *)*puVar3)();
    }
    if (*(int *)(iVar4 + 0x42) == 0 && *(int *)(iVar4 + 0x40) == 0) {
      *(undefined2 *)(iVar4 + 0x40) = param_3;
      *(int *)(iVar4 + 0x42) = param_4;
      if ((param_4 != 0 || param_3 != (undefined4 *)0x0) && (param_2 != 0)) {
        puVar3 = (undefined2 *)((int)*param_3 + 0x90);
        (*(code *)*puVar3)();
      }
    }
  }
  return;
}


