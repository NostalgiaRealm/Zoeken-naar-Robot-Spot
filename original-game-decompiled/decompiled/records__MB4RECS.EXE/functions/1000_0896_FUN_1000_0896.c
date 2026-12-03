
/* ==== FUN_1000_0896 @ 1000:0896 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0896(undefined2 * param_1, undefined2 param_2)
 * body: 1000:0896-1000:08bd
 */

undefined2 * __stdcall16far FUN_1000_0896(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xdd5a;
  param_1[1] = 0x1008;
  param_1[2] = 0xffff;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


