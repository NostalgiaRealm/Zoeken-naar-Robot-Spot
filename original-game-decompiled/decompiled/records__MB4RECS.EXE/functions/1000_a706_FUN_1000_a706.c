
/* ==== FUN_1000_a706 @ 1000:a706 ==== 
 * signature: undefined __stdcall16far FUN_1000_a706(int param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:a706-1000:a785
 */

void __stdcall16far
FUN_1000_a706(int param_1,undefined2 param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined2 unaff_SS;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  int local_10;
  undefined2 local_e;
  uint local_8;
  
  FUN_1000_3fa4(&local_20,unaff_SS);
  local_20 = 0xdf76;
  local_1e = 0x1008;
  local_10 = param_1;
  local_e = param_2;
  local_8 = *(uint *)(param_1 + 0x2a);
  for (local_1a = 0; local_1a < local_8; local_1a = local_1a + 1) {
    local_1c = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x2c) + local_1a * 10);
    FUN_1000_420e((undefined4 *)CONCAT22(unaff_SS,&local_20),param_3,param_4,param_5);
  }
  FUN_1000_2c64(CONCAT22(param_2,param_1),param_3,param_4,param_5);
  return;
}


