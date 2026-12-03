
/* ==== FUN_1008_6cf8 @ 1008:6cf8 ==== 
 * signature: undefined __stdcall16far FUN_1008_6cf8(undefined4 * param_1, int param_2)
 * body: 1008:6cf8-1008:6d20
 */

void __stdcall16far FUN_1008_6cf8(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


