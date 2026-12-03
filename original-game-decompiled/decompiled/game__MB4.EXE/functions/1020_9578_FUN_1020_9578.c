
/* ==== FUN_1020_9578 @ 1020:9578 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_9578(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1020:9578-1020:962d
 */

undefined2 * __stdcall16far
FUN_1020_9578(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1020_0e50((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5);
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x17);
  FUN_1000_3d0a(param_1 + 0x17,param_2);
  *local_6 = 0xdc76;
  param_1[0x18] = 0x1010;
  FUN_1000_367a(param_1 + 0x35,param_2);
  *local_6 = 0x998c;
  param_1[0x18] = 0x1020;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0x3b);
  FUN_1000_3d0a(param_1 + 0x3b,param_2);
  *local_a = 0xdc76;
  param_1[0x3c] = 0x1010;
  *local_a = 0x991c;
  param_1[0x3c] = 0x1020;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  *param_1 = 0x99fc;
  param_1[1] = 0x1020;
  param_1[0x16] = param_5;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


