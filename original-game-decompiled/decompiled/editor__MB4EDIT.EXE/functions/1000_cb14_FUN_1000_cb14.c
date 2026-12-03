
/* ==== FUN_1000_cb14 @ 1000:cb14 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_cb14(undefined4 * param_1, undefined2 param_2)
 * body: 1000:cb14-1000:cb3e
 */

undefined2 __stdcall16far FUN_1000_cb14(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  (*(code *)*puVar1)();
  return 1;
}


