
/* ==== FUN_1000_5d3e @ 1000:5d3e ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5d3e(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:5d3e-1000:5dab
 */

undefined2 * __stdcall16far
FUN_1000_5d3e(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_3d0a(param_1,param_2);
  *local_6 = 0x9364;
  param_1[1] = 0x1020;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0xe);
  FUN_1008_a300((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0xc);
  param_1[0x12] = param_3;
  param_1[0x13] = param_4;
  param_1[0xf] = param_5;
  param_1[0x10] = 0;
  *local_a = param_5;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


