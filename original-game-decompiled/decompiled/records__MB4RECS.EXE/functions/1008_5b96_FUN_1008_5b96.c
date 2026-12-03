
/* ==== FUN_1008_5b96 @ 1008:5b96 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5b96(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5b96-1008:5bc8
 */

undefined2 __stdcall16far FUN_1008_5b96(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  FUN_1000_0e94((int *)(param_1 + 7),param_2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  return 1;
}


