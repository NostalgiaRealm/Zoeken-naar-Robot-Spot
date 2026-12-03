
/* ==== FUN_1010_ddbe @ 1010:ddbe ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_ddbe(undefined2 * param_1, uint param_2)
 * body: 1010:ddbe-1010:de99
 */

undefined2 * __stdcall16far FUN_1010_ddbe(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    FUN_1018_d884(param_1,param_2);
    local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0xa9);
    FUN_1018_1f8c(param_1 + 0xa9,param_2);
    *local_a = 0x991e;
    param_1[0xaa] = 0x1010;
    local_e = (undefined2 *)CONCAT22(param_2,param_1 + 0xad);
    FUN_1018_1f8c(param_1 + 0xad,param_2);
    *local_e = 0x991e;
    param_1[0xae] = 0x1010;
    FUN_1020_6bda(param_1 + 0xb0,param_2);
    local_12 = (undefined2 *)CONCAT22(param_2,param_1 + 0xdb);
    FUN_1000_3d0a(param_1 + 0xdb,param_2);
    *local_12 = 0x20b6;
    param_1[0xdc] = 0x1018;
    FUN_1000_367a(param_1 + 0xec,param_2);
    FUN_1020_7536(param_1 + 0xf6,param_2);
    puVar1 = FUN_1000_367a(param_1 + 0x17b,param_2);
    *param_1 = 0x2122;
    param_1[1] = 0x1018;
  }
  return puVar1;
}


