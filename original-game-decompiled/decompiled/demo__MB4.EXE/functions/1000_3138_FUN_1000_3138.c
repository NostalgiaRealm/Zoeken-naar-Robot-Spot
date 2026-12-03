
/* ==== FUN_1000_3138 @ 1000:3138 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3138(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:3138-1000:3160
 */

undefined2 * __stdcall16far FUN_1000_3138(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0x90aa;
  param_1[1] = 0x1020;
  param_1[2] = param_3;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


