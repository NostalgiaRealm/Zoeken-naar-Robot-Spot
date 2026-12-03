
/* ==== FUN_1000_334c @ 1000:334c ==== 
 * signature: undefined __stdcall16far FUN_1000_334c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:334c-1000:3396
 */

void __stdcall16far
FUN_1000_334c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 != 0) {
    param_5 = 2;
  }
  SETSCROLLRANGE(unaff_CS,param_2,param_3,param_4,param_5);
  return;
}


