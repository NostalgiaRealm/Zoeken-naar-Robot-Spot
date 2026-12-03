
/* ==== FUN_1000_08be @ 1000:08be ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_08be(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:08be-1000:08e6
 */

undefined2 * __stdcall16far FUN_1000_08be(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0xdd5a;
  param_1[1] = 0x1008;
  param_1[2] = param_3;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


