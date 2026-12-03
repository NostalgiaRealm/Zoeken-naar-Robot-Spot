
/* ==== FUN_1010_bbb6 @ 1010:bbb6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_bbb6(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:bbb6-1010:bbed
 */

undefined2 * __stdcall16far
FUN_1010_bbb6(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_41ae((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  *param_1 = 0xbdea;
  ((undefined2 *)param_1)[1] = 0x1010;
  ((undefined2 *)param_1)[0x14] = 1;
  ((undefined2 *)param_1)[0x15] = 1;
  return param_1;
}


