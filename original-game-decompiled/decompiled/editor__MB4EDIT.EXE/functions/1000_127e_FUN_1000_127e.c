
/* ==== FUN_1000_127e @ 1000:127e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_127e(int param_1, undefined2 param_2)
 * body: 1000:127e-1000:1314
 */

undefined4 __stdcall16far FUN_1000_127e(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined1 local_1e [18];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  local_6 = 0;
  local_8 = 0;
  FUN_1000_5cd2(&local_28);
  uVar3 = CATCH(0x1000,local_1e);
  iVar2 = (int)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == 0) {
    local_4 = *(uint *)(param_1 + 4);
    local_8 = FUN_1008_67c4(local_4);
    local_6 = iVar2;
    bVar1 = FUN_1000_1316(param_1,param_2);
    if (CONCAT11(extraout_AH,bVar1) != 0) {
      local_a = local_6;
      local_c = local_8;
      FUN_1000_5cf6();
      goto LAB_1000_1310;
    }
  }
  else {
    local_c = local_26;
    local_a = local_24;
  }
  FUN_1000_5cf6();
  if (local_6 != 0 || local_8 != 0) {
    FUN_1008_67b2(local_8,local_6);
  }
  local_c = 0;
  local_a = 0;
LAB_1000_1310:
  return CONCAT22(local_a,local_c);
}


