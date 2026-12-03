
/* ==== FUN_1008_20f0 @ 1008:20f0 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_20f0(undefined4 * param_1, undefined2 param_2)
 * body: 1008:20f0-1008:211a
 */

undefined2 __stdcall16far FUN_1008_20f0(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  (*(code *)*puVar1)();
  return 1;
}


