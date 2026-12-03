
/* ==== FUN_1008_340c @ 1008:340c ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_340c(undefined2 * param_1, undefined2 param_2)
 * body: 1008:340c-1008:3456
 */

undefined2 * __stdcall16far FUN_1008_340c(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1008_2cc2(param_1,param_2);
  *param_1 = 0xcbde;
  param_1[1] = 0x1010;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x10);
  FUN_1008_6eb6((undefined2 *)CONCAT22(param_2,param_1 + 0x10),0,0x16);
  *local_6 = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


