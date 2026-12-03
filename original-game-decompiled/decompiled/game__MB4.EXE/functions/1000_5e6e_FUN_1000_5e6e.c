
/* ==== FUN_1000_5e6e @ 1000:5e6e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_5e6e(void)
 * body: 1000:5e6e-1000:5f09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1000_5e6e(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  if (DAT_1048_80a2 == 0 && DAT_1048_80a0 == (int *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(code *)*(undefined2 *)(*_DAT_1048_80a0 + 0x6c))();
  }
  if ((puVar4 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*puVar4 + 0x14), iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) {
    return 1;
  }
  uVar3 = (*(code *)*(undefined2 *)(*_DAT_1048_80a0 + 0x14))();
  return uVar3;
}


