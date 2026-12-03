
/* ==== FUN_1008_abd2 @ 1008:abd2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_abd2(undefined2 * param_1, undefined2 param_2)
 * body: 1008:abd2-1008:ac02
 */

undefined2 * __stdcall16far FUN_1008_abd2(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_da42((undefined2 *)CONCAT22(param_2,param_1),0,0,100);
  *param_1 = 0xad40;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


