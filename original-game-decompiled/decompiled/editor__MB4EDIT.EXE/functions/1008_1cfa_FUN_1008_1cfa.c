
/* ==== FUN_1008_1cfa @ 1008:1cfa ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1cfa(undefined4 * param_1, undefined2 param_2)
 * body: 1008:1cfa-1008:1d2c
 */

undefined2 __stdcall16far FUN_1008_1cfa(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  FUN_1000_1a68((int *)(param_1 + 7),param_2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  return 1;
}


