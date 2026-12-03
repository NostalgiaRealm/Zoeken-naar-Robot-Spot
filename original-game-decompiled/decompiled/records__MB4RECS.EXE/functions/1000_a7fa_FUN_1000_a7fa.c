
/* ==== FUN_1000_a7fa @ 1000:a7fa ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a7fa(undefined2 * param_1, undefined2 param_2)
 * body: 1000:a7fa-1000:a824
 */

undefined2 * __stdcall16far FUN_1000_a7fa(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_659c(param_1,param_2);
  *param_1 = 0xe006;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


