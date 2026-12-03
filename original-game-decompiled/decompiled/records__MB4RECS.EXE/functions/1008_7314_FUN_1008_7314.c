
/* ==== FUN_1008_7314 @ 1008:7314 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_7314(undefined2 * param_1, undefined2 param_2)
 * body: 1008:7314-1008:735e
 */

undefined2 * __stdcall16far FUN_1008_7314(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1008_6bca(param_1,param_2);
  *param_1 = 0xe81c;
  param_1[1] = 0x1008;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x10);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x10),0,0x16);
  *local_6 = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


