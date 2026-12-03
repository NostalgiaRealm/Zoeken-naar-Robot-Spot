
/* ==== FUN_1008_da42 @ 1008:da42 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_da42(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:da42-1008:da79
 */

undefined2 * __stdcall16far
FUN_1008_da42(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_34f0((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  *param_1 = 0xdc76;
  ((undefined2 *)param_1)[1] = 0x1008;
  ((undefined2 *)param_1)[0x14] = 1;
  ((undefined2 *)param_1)[0x15] = 1;
  return param_1;
}


