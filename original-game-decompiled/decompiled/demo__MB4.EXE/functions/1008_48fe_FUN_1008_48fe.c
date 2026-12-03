
/* ==== FUN_1008_48fe @ 1008:48fe ==== 
 * signature: undefined2 __stdcall16far FUN_1008_48fe(undefined4 * param_1, undefined2 param_2)
 * body: 1008:48fe-1008:4930
 */

undefined2 __stdcall16far FUN_1008_48fe(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  FUN_1000_370e((int *)(param_1 + 7),param_2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  return 1;
}


