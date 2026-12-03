
/* ==== FUN_1010_3596 @ 1010:3596 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_3596(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:3596-1010:364a
 */

undefined2 * __stdcall16far
FUN_1010_3596(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_41ae((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  FUN_1010_be6a((undefined2 *)param_1 + 0x23,param_1._2_2_);
  FUN_1010_be6a((undefined2 *)param_1 + 0x31,param_1._2_2_);
  FUN_1010_be6a((undefined2 *)param_1 + 0x3f,param_1._2_2_);
  FUN_1010_be6a((undefined2 *)param_1 + 0x4d,param_1._2_2_);
  FUN_1010_be6a((undefined2 *)param_1 + 0x5b,param_1._2_2_);
  FUN_1010_be6a((undefined2 *)param_1 + 0x69,param_1._2_2_);
  *param_1 = 0x569c;
  ((undefined2 *)param_1)[1] = 0x1010;
  ((undefined2 *)param_1)[0x14] = 0;
  ((undefined2 *)param_1)[0x15] = 0;
  ((undefined2 *)param_1)[0x16] = 0xffff;
  ((undefined2 *)param_1)[0x17] = 0;
  ((undefined2 *)param_1)[0x18] = 0;
  ((undefined2 *)param_1)[0x19] = 0;
  ((undefined2 *)param_1)[0x1a] = 0;
  ((undefined2 *)param_1)[0x1b] = 0;
  ((undefined2 *)param_1)[0x1c] = 0;
  return param_1;
}


