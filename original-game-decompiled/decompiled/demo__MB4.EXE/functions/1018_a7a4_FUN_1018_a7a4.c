
/* ==== FUN_1018_a7a4 @ 1018:a7a4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_a7a4(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:a7a4-1018:a7c1
 */

undefined2 * __stdcall16far
FUN_1018_a7a4(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


