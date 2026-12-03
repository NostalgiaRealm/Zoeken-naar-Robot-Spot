
/* ==== FUN_1000_91aa @ 1000:91aa ==== 
 * signature: undefined __stdcall16far FUN_1000_91aa(undefined4 * param_1, int param_2)
 * body: 1000:91aa-1000:92a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_91aa(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((*(int *)((int)param_1 + 0x46) != 0 || *(int *)(param_1 + 0x11) != 0) &&
     (iVar2 = (**(code **)(param_1 + 0x11))(), iVar2 == 0)) {
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  puVar6 = param_1;
  iVar2 = param_2;
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  if ((puVar5 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*puVar5 + 0x5c), iVar3 = (*(code *)*puVar1)(), iVar3 == 0)) {
    return;
  }
  uVar4 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
  if (((undefined4 *)((int *)_DAT_1018_0512)[0xf] == param_1) &&
     (((int *)_DAT_1018_0512)[0x10] == param_2)) {
    if ((puVar5 == (undefined4 *)0x0) &&
       (iVar3 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x4c))(), iVar3 == 0)) {
      return;
    }
    FUN_1000_c802();
    FUN_1000_c7b2(_DAT_1018_0512);
    unaff_CS = 0x1000;
    iVar3 = FUN_1000_a9a6();
    if (iVar3 == 0) {
      FUN_1000_a9b6(0);
      return;
    }
    uVar4 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
    if (((int *)_DAT_1018_0512)[0x10] == 0 && ((int *)_DAT_1018_0512)[0xf] == 0) {
      POSTQUITMESSAGE();
      return;
    }
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar5 + 0x6c);
    (*(code *)*puVar1)(unaff_CS,puVar5,param_1,param_2,puVar6,iVar2);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2);
  return;
}


