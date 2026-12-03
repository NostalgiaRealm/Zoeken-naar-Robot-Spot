
/* ==== FUN_1000_33b0 @ 1000:33b0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_33b0(undefined2 * param_1, undefined2 param_2)
 * body: 1000:33b0-1000:33eb
 */

undefined2 * __stdcall16far FUN_1000_33b0(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_136a(param_1,param_2);
  *param_1 = 0xe10a;
  param_1[1] = 0x1008;
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0xc);
  return (undefined2 *)CONCAT22(param_2,param_1);
}


