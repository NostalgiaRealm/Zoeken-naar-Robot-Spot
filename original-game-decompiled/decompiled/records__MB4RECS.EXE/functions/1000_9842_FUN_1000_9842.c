
/* ==== FUN_1000_9842 @ 1000:9842 ==== 
 * signature: undefined __stdcall16far FUN_1000_9842(undefined4 * param_1, int param_2)
 * body: 1000:9842-1000:986b
 */

void __stdcall16far FUN_1000_9842(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if ((*(int *)(param_1 + 7) != 0) && (param_2 != 0 || param_1 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


