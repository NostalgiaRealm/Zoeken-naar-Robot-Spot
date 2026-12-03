
/* ==== FUN_1020_a2d8 @ 1020:a2d8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_a2d8(undefined2 * param_1, undefined2 param_2)
 * body: 1020:a2d8-1020:a302
 */

undefined2 * __stdcall16far FUN_1020_a2d8(undefined2 *param_1,undefined2 param_2)

{
  FUN_1018_d884(param_1,param_2);
  *param_1 = 0xa41c;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


