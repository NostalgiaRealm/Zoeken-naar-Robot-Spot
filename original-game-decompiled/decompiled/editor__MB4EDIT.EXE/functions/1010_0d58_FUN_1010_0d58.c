
/* ==== FUN_1010_0d58 @ 1010:0d58 ==== 
 * signature: undefined __stdcall16far FUN_1010_0d58(undefined4 * param_1, undefined4 * param_2)
 * body: 1010:0d58-1010:0faf
 */

void __stdcall16far FUN_1010_0d58(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 local_2c [2];
  undefined2 local_28;
  undefined2 local_26;
  undefined4 *local_20;
  undefined2 local_1e;
  undefined4 *local_1c;
  undefined4 *local_1a;
  int local_18 [4];
  undefined2 *local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  FUN_1008_6eb6((undefined2 *)CONCAT22(unaff_SS,local_2c),0,0x14);
  LOADCURSOR(0x1008,0x7f02,0);
  local_8 = SETCURSOR();
  uVar7 = 0x1000;
  local_c = (undefined4 *)FUN_1000_9804((undefined4 *)CONCAT22(param_2,param_1));
  local_1e = (undefined2)((ulong)local_c >> 0x10);
  local_20 = (undefined4 *)local_c;
  local_1c = param_1;
  local_1a = param_2;
  local_28 = *(undefined2 *)(local_20 + 7);
  local_26 = *(undefined2 *)((int)local_20 + 0x1e);
  puVar9 = (undefined4 *)CONCAT22(local_26,param_2);
  puVar2 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)local_6);
  if (*(int *)((int)param_1 + 0x92) != 0) {
    uVar7 = FUN_1000_3308(local_20,local_1e,0);
    *(undefined2 *)(param_1 + 0x2a) = uVar7;
    uVar8 = FUN_1000_3308((undefined4 *)local_c,local_c._2_2_,1);
    iVar6 = (int)((ulong)uVar8 >> 0x10);
    *(undefined2 *)((int)param_1 + 0xaa) = (int)uVar8;
    uVar7 = 0x1008;
    puVar4 = (undefined2 *)FUN_1008_67c4(0x48);
    local_e = iVar6;
    if (iVar6 == 0 && puVar4 == (undefined2 *)0x0) {
      puVar9 = (undefined4 *)0x0;
      puVar2 = puVar9;
    }
    else {
      uVar7 = 0x1010;
      puVar9 = (undefined4 *)FUN_1010_5c48(puVar4,iVar6);
      puVar2 = puVar9;
    }
  }
  local_6._0_2_ = (undefined4 *)puVar2;
  iVar6 = (int)((ulong)puVar9 >> 0x10);
  puVar5 = (undefined4 *)local_6;
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar7 = 0x1008;
    local_6 = puVar2;
    local_10 = (undefined2 *)FUN_1008_67c4(0xbfa);
    local_e = iVar6;
    if (iVar6 == 0 && local_10 == (undefined2 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      uVar7 = 0x1010;
      puVar9 = (undefined4 *)FUN_1010_1964(local_10,iVar6);
    }
    puVar5 = (undefined4 *)puVar9;
    puVar2 = (undefined4 *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined4 *)local_6);
  }
  local_6._2_2_ = (int)((ulong)puVar2 >> 0x10);
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  puVar1 = (undefined2 *)((int)*puVar5 + 0x30);
  iVar6 = (*(code *)*puVar1)(uVar7,puVar5,local_6._2_2_,local_2c);
  local_6 = puVar2;
  if (iVar6 == 0) {
    local_e = local_6._2_2_;
    if (local_6._2_2_ != 0 || puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar5 + 4);
      (*(code *)*puVar1)();
    }
  }
  else {
    uVar7 = 0x1000;
    FUN_1000_9816((undefined4 *)CONCAT22(param_2,param_1),1,puVar5,local_6._2_2_);
    puVar9 = local_6;
    if (*(int *)((int)param_1 + 0x92) != 0) {
      FUN_1010_5cd2(puVar5,local_6._2_2_,*(undefined2 *)(param_1 + 0x26),
                    *(undefined2 *)((int)param_1 + 0x96),*(undefined2 *)(param_1 + 0x25),
                    *(undefined2 *)((int)param_1 + 0x9a),*(undefined2 *)(param_1 + 0x27));
      puVar1 = (undefined2 *)((int)*puVar5 + 0x8c);
      (*(code *)*puVar1)(0x1010,puVar5,local_6._2_2_);
      uVar7 = 0x1010;
      FUN_1010_0c04((int)param_1,param_2,(undefined2 *)CONCAT22(param_2,param_1 + 0x2b),1);
      puVar9 = local_6;
    }
    local_6._2_2_ = (int)((ulong)puVar9 >> 0x10);
    if (*(int *)(param_1 + 0x24) != 0) {
      puVar1 = (undefined2 *)((int)*puVar5 + 0x8c);
      (*(code *)*puVar1)(uVar7,puVar5,local_6._2_2_);
      local_6 = puVar9;
      iVar6 = 1;
      puVar9 = FUN_1000_1b00((undefined4 *)local_18,unaff_SS,(char *)0x732,0x1010);
      FUN_1010_0c04((int)param_1,param_2,(undefined2 *)puVar9,iVar6);
      uVar7 = 0x1000;
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_18));
      puVar9 = local_6;
    }
    puVar1 = (undefined2 *)((int)*local_c + 0x34);
    local_6 = puVar9;
    (*(code *)*puVar1)(uVar7,(undefined4 *)local_c,(int)((ulong)local_c >> 0x10));
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(uVar7,param_1,param_2,1);
    uVar3 = local_6._2_2_;
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_1000_32be(puVar5,local_6._2_2_,1,*(undefined2 *)(param_1 + 0x2a),0);
      FUN_1000_32be(puVar5,uVar3,1,*(undefined2 *)((int)param_1 + 0xaa),1);
      uVar7 = 0x1010;
      FUN_1010_2218(puVar5,uVar3);
    }
  }
  if (local_8 != 0) {
    SETCURSOR(uVar7,local_8);
  }
  return;
}


