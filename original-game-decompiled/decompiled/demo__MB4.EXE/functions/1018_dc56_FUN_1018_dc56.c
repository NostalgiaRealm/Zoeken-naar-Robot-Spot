
/* ==== FUN_1018_dc56 @ 1018:dc56 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_dc56(undefined2 * param_1, undefined2 param_2)
 * body: 1018:dc56-1018:dc80
 */

undefined2 * __stdcall16far FUN_1018_dc56(undefined2 *param_1,undefined2 param_2)

{
  FUN_1018_af02(param_1,param_2);
  *param_1 = 0xdde2;
  param_1[1] = 0x1018;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


