
/* ==== FUN_1000_aa26 @ 1000:aa26 ==== 
 * signature: undefined __stdcall16far FUN_1000_aa26(undefined4 * param_1, int param_2)
 * body: 1000:aa26-1000:aa4e
 */

void __stdcall16far FUN_1000_aa26(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


