
/* ==== FUN_1000_434a @ 1000:434a ==== 
 * signature: undefined __stdcall16far FUN_1000_434a(undefined4 * param_1, int param_2)
 * body: 1000:434a-1000:43dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_434a(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)_DAT_1048_80a0 >> 0x10);
  iVar2 = (int)_DAT_1048_80a0;
  if (((undefined4 *)*(int *)(iVar2 + 0x1e) == param_1) && (*(int *)(iVar2 + 0x20) == param_2)) {
    *(undefined2 *)(iVar2 + 0x20) = 0;
    *(undefined2 *)(iVar2 + 0x1e) = 0;
  }
  uVar3 = (undefined2)((ulong)_DAT_1048_80a0 >> 0x10);
  iVar2 = (int)_DAT_1048_80a0;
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
  FUN_1000_3ecc(param_1,param_2);
  FUN_1000_3f84((int)param_1,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x60);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}


