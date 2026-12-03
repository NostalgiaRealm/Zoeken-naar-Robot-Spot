
/* ==== FUN_1018_d126 @ 1018:d126 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_d126(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:d126-1018:d143
 */

undefined2 * __stdcall16far
FUN_1018_d126(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


