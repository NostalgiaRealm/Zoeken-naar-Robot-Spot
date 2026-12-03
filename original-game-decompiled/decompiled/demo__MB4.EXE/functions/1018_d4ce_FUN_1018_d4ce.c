
/* ==== FUN_1018_d4ce @ 1018:d4ce ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_d4ce(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:d4ce-1018:d505
 */

undefined2 * __stdcall16far
FUN_1018_d4ce(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_5d3e((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  *param_1 = 0xd6f6;
  ((undefined2 *)param_1)[1] = 0x1018;
  ((undefined2 *)param_1)[0x14] = 1;
  ((undefined2 *)param_1)[0x15] = 1;
  return param_1;
}


