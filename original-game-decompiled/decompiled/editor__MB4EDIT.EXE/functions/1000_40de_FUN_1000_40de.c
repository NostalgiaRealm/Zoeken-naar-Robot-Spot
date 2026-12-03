
/* ==== FUN_1000_40de @ 1000:40de ==== 
 * signature: bool __stdcall16far FUN_1000_40de(undefined4 * param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, int param_6)
 * body: 1000:40de-1000:41ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1000_40de(undefined4 *param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             int param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_6;
  int local_4;
  
  if (param_4 == 0 && param_3 == 0) {
    if (DAT_1018_0514 == 0 && DAT_1018_0512 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x6c))();
    }
    local_4 = (int)((ulong)uVar5 >> 0x10);
    local_6 = (int)uVar5;
    param_4 = local_4;
    param_3 = local_6;
  }
  *(undefined2 *)((int)param_1 + 0x1e) = param_5;
  *(int *)(param_1 + 8) = param_6;
  if ((param_6 == 0) && (*(int *)(param_1 + 7) == 0)) {
    *(undefined2 *)(param_1 + 7) = *(undefined2 *)((int)param_1 + 0x1e);
  }
  uVar6 = DAT_1018_0518;
  FUN_1000_241e(param_1,param_2);
  if (param_4 == 0 && param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 0x14);
  }
  iVar3 = CREATEDIALOG(0x1000,0x3e8c,0x1000,uVar2,param_5,param_6);
  iVar4 = FUN_1000_2470();
  if (iVar4 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)(0x1000,param_1,param_2,uVar6);
  }
  return (bool)('\x01' - (iVar3 == 0));
}


