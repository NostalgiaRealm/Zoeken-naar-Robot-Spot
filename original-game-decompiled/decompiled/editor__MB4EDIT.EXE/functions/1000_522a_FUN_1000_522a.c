
/* ==== FUN_1000_522a @ 1000:522a ==== 
 * signature: undefined __stdcall16far FUN_1000_522a(undefined4 * param_1, undefined2 param_2)
 * body: 1000:522a-1000:528e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_522a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if (DAT_1018_0514 == 0 && DAT_1018_0512 == (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x6c))();
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x44);
  (*(code *)*puVar1)();
  return;
}


