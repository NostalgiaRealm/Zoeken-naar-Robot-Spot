
/* ==== FUN_1000_34f0 @ 1000:34f0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_34f0(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:34f0-1000:355d
 */

undefined2 * __stdcall16far
FUN_1000_34f0(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_136a(param_1,param_2);
  *local_6 = 0xe10a;
  param_1[1] = 0x1008;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0xe);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0xc);
  param_1[0x12] = param_3;
  param_1[0x13] = param_4;
  param_1[0xf] = param_5;
  param_1[0x10] = 0;
  *local_a = param_5;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


