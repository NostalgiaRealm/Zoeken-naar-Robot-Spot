
/* ==== FUN_1010_1964 @ 1010:1964 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_1964(undefined2 * param_1, undefined2 param_2)
 * body: 1010:1964-1010:1b51
 */

undefined2 * __stdcall16far FUN_1010_1964(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1008_340c(param_1,param_2);
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x1b);
  FUN_1000_2064(param_1 + 0x1b,param_2);
  *local_6 = 0x3466;
  param_1[0x1c] = 0x1010;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0x29);
  FUN_1000_2064(param_1 + 0x29,param_2);
  *local_a = 0x3466;
  param_1[0x2a] = 0x1010;
  FUN_1010_3aee(param_1 + 0x37,param_2,0,0);
  FUN_1010_3d66(param_1 + 0xae,param_2,0,0);
  FUN_1010_3fe0(param_1 + 0x125,param_2,0,0);
  FUN_1010_4228(param_1 + 0x19c,param_2,0,0);
  FUN_1010_5074(param_1 + 0x213,param_2,0,0);
  FUN_1010_4470(param_1 + 0x28a,param_2,0,0);
  FUN_1010_4620(param_1 + 0x301,param_2,0,0);
  FUN_1010_47d8(param_1 + 0x378,param_2,0,0);
  FUN_1010_49ea(param_1 + 0x3ef,param_2,0,0);
  FUN_1010_4bfc(param_1 + 0x466,param_2,0,0);
  FUN_1010_4d50(param_1 + 0x4dd,param_2,0,0);
  FUN_1010_4f16(param_1 + 0x554,param_2,0,0);
  FUN_1000_19d4(param_1 + 0x5cb,param_2);
  FUN_1000_19d4(param_1 + 0x5cf,param_2);
  local_e = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_19d4(param_1 + 0x5e9,param_2);
  FUN_1000_19d4(param_1 + 0x5ed,param_2);
  FUN_1000_19d4(param_1 + 0x5f1,param_2);
  param_1[0x5f5] = 0x7f8;
  param_1[0x5f6] = 0x1010;
  param_1[0x5f5] = 0x7e4;
  param_1[0x5f6] = 0x1010;
  param_1[0x5f7] = 0;
  param_1[0x5f5] = 0x1862;
  param_1[0x5f6] = 0x1010;
  *local_e = 0x34e2;
  param_1[1] = 0x1010;
  param_1[0x5d3] = 0xffff;
  param_1[0x5d4] = 0xffff;
  param_1[0x5d5] = 0;
  param_1[0x5fc] = 0;
  return local_e;
}


