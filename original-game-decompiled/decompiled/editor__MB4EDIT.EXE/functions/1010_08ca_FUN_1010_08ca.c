
/* ==== FUN_1010_08ca @ 1010:08ca ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_08ca(undefined2 * param_1, undefined2 param_2)
 * body: 1010:08ca-1010:0989
 */

undefined2 * __stdcall16far FUN_1010_08ca(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1000_89d6(param_1,param_2);
  FUN_1010_16b2(param_1 + 0x2d,param_2);
  param_1[0x51] = 0x7f8;
  param_1[0x52] = 0x1010;
  param_1[0x51] = 0x7e4;
  param_1[0x52] = 0x1010;
  param_1[0x53] = 0;
  param_1[0x51] = 0x1876;
  param_1[0x52] = 0x1010;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_19d4(param_1 + 0x56,param_2);
  FUN_1000_19d4(param_1 + 0x5a,param_2);
  param_1[0x5e] = 0x7f8;
  param_1[0x5f] = 0x1010;
  param_1[0x5e] = 0x7e4;
  param_1[0x5f] = 0x1010;
  param_1[0x60] = 0;
  param_1[0x5e] = 0x1862;
  param_1[0x5f] = 0x1010;
  *local_6 = 0x188a;
  param_1[1] = 0x1010;
  return local_6;
}


