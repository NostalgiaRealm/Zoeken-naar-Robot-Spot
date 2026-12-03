
/* ==== FUN_1000_67bc @ 1000:67bc ==== 
 * signature: undefined __stdcall16far FUN_1000_67bc(undefined4 * param_1, int param_2)
 * body: 1000:67bc-1000:67e4
 */

void __stdcall16far FUN_1000_67bc(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


