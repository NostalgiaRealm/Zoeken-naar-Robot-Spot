
/* ==== FUN_1000_260e @ 1000:260e ==== 
 * signature: undefined __stdcall16far FUN_1000_260e(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:260e-1000:2650
 */

void __stdcall16far FUN_1000_260e(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 != 0) {
    param_3 = 2;
  }
  GETSCROLLPOS(unaff_CS,param_3);
  return;
}


