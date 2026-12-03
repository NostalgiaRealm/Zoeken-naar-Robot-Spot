
/* ==== FUN_1000_19aa @ 1000:19aa ==== 
 * signature: undefined __stdcall16far FUN_1000_19aa(undefined4 * param_1, int param_2)
 * body: 1000:19aa-1000:1a3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_19aa(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  iVar2 = (int)_DAT_1010_049a;
  if (((undefined4 *)*(int *)(iVar2 + 0x1e) == param_1) && (*(int *)(iVar2 + 0x20) == param_2)) {
    *(undefined2 *)(iVar2 + 0x20) = 0;
    *(undefined2 *)(iVar2 + 0x1e) = 0;
  }
  uVar3 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  iVar2 = (int)_DAT_1010_049a;
  if (((undefined4 *)*(int *)(iVar2 + 0x22) == param_1) && (*(int *)(iVar2 + 0x24) == param_2)) {
    *(undefined2 *)(iVar2 + 0x24) = 0;
    *(undefined2 *)(iVar2 + 0x22) = 0;
  }
  if (*(int *)((int)param_1 + 0x1a) != 0 || *(int *)(param_1 + 6) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[6] + 0x30);
    (*(code *)*puVar1)();
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 6) = 0;
  }
  FUN_1000_152c(param_1,param_2);
  FUN_1000_15e4((int)param_1,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x60);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}


