
/* ==== FUN_1000_c222 @ 1000:c222 ==== 
 * signature: bool __stdcall16far FUN_1000_c222(undefined4 * param_1, undefined2 param_2)
 * body: 1000:c222-1000:c24e
 */

bool __stdcall16far FUN_1000_c222(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int in_stack_00000012;
  
  if (in_stack_00000012 == 0x2b) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar1)();
  }
  return in_stack_00000012 == 0x2b;
}


