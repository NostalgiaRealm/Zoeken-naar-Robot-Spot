
/* ==== FUN_1020_0e50 @ 1020:0e50 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_0e50(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:0e50-1020:0e87
 */

undefined2 * __stdcall16far
FUN_1020_0e50(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_5d2c((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  *param_1 = (undefined2 *)&DAT_1048_1078;
  ((undefined2 *)param_1)[1] = 0x1020;
  ((undefined2 *)param_1)[0x14] = 1;
  ((undefined2 *)param_1)[0x15] = 1;
  return param_1;
}


