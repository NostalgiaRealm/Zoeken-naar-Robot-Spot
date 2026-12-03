
/* ==== FUN_1000_86de @ 1000:86de ==== 
 * signature: undefined __stdcall16far FUN_1000_86de(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1000:86de-1000:876f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_86de(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)(puVar2 + 0xe) != 0 || *(int *)((int)puVar2 + 0x36) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x36) + 0x38);
    (*(code *)*puVar1)();
  }
  if (param_3 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
    if (((undefined4 *)*(int *)((int)_DAT_1010_049a + 0x1e) == puVar2) &&
       (*(int *)((int)_DAT_1010_049a + 0x20) == iVar3)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x74);
      uVar6 = (*(code *)*puVar1)();
      puVar5 = (undefined4 *)FUN_1000_89f0(uVar6);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*puVar5 + 0x90);
        (*(code *)*puVar1)(0x1000,puVar5,puVar5,puVar5);
      }
    }
  }
  FUN_1000_152c(puVar2,iVar3);
  return;
}


