
/* ==== FUN_1008_07f2 @ 1008:07f2 ==== 
 * signature: undefined __stdcall16far FUN_1008_07f2(undefined4 * param_1, int param_2)
 * body: 1008:07f2-1008:081b
 */

void __stdcall16far FUN_1008_07f2(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if ((*(int *)(param_1 + 7) != 0) && (param_2 != 0 || param_1 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


