
/* ==== FUN_1000_3110 @ 1000:3110 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3110(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3110-1000:3137
 */

undefined2 * __stdcall16far FUN_1000_3110(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xb8c8;
  param_1[1] = 0x1020;
  param_1[2] = 0xffff;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


