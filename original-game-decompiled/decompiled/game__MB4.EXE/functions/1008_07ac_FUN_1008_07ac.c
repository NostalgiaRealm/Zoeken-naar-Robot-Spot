
/* ==== FUN_1008_07ac @ 1008:07ac ==== 
 * signature: undefined __stdcall16far FUN_1008_07ac(undefined4 * param_1, int param_2)
 * body: 1008:07ac-1008:07d5
 */

void __stdcall16far FUN_1008_07ac(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if ((*(int *)(param_1 + 7) != 0) && (param_2 != 0 || param_1 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


