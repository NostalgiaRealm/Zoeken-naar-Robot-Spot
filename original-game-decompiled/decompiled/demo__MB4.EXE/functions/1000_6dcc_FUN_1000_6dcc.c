
/* ==== FUN_1000_6dcc @ 1000:6dcc ==== 
 * signature: undefined __stdcall16far FUN_1000_6dcc(undefined4 * param_1, undefined2 param_2)
 * body: 1000:6dcc-1000:6e30
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_6dcc(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if (DAT_1048_8072 == 0 && DAT_1048_8070 == (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(code *)*(undefined2 *)(*_DAT_1048_8070 + 0x6c))();
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x44);
  (*(code *)*puVar1)();
  return;
}


