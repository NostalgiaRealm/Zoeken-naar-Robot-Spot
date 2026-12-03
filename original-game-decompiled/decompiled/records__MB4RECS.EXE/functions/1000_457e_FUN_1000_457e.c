
/* ==== FUN_1000_457e @ 1000:457e ==== 
 * signature: undefined __stdcall16far FUN_1000_457e(undefined4 * param_1, undefined2 param_2)
 * body: 1000:457e-1000:45e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_457e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))();
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x44);
  (*(code *)*puVar1)();
  return;
}


