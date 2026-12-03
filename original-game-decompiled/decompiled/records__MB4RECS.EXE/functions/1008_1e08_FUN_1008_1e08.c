
/* ==== FUN_1008_1e08 @ 1008:1e08 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1e08(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6, int param_7)
 * body: 1008:1e08-1008:207e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1008_1e08(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,int param_6,int param_7)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int extraout_DX;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  undefined2 uVar17;
  undefined2 local_2a [2];
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_1e;
  undefined4 *local_1a;
  int local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  int iStack_4;
  
  uVar5 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  puVar11 = (undefined4 *)*(undefined2 *)((int)_DAT_1010_049a + 0x1e);
  local_a._2_2_ = *(int *)((int)_DAT_1010_049a + 0x20);
  FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,local_2a),0,0x14);
  local_18 = local_a._2_2_;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_26 = *(undefined2 *)((int)param_1 + 0x1c);
  local_24 = *(undefined2 *)((int)param_1 + 0x1e);
  local_1a = puVar11;
  local_1e = param_1;
  puVar6 = (undefined4 *)FUN_1000_06aa(param_3,param_4);
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar1 = (undefined4 *)puVar6;
  _local_6 = (undefined4 *)CONCAT22(uVar5,local_6);
  if (puVar6 != (undefined4 *)0x0) {
    uVar17 = 1;
    *(int *)(puVar1 + 0x13) = (int)param_2;
    *(uint *)((int)puVar1 + 0x4e) = param_2._2_2_;
    uVar8 = CONCAT22((int)param_2,local_a._2_2_);
    puVar7 = (undefined2 *)((int)*puVar11 + 0x80);
    puVar10 = puVar11;
    uVar16 = param_2._2_2_;
    (*(code *)*puVar7)();
    iVar3 = extraout_DX;
    puVar2 = (undefined2 *)FUN_1008_9db6(0x32);
    local_e = (undefined4 *)CONCAT22(iVar3,puVar2);
    if (iVar3 == 0 && puVar2 == (undefined2 *)0x0) {
      puVar7 = (undefined2 *)0x0;
    }
    else {
      puVar7 = FUN_1000_a7fa(puVar2,iVar3);
    }
    *(undefined2 **)(puVar1 + 0x14) = (undefined2 *)puVar7;
    *(undefined2 *)((int)puVar1 + 0x52) = (int)((ulong)puVar7 >> 0x10);
    iVar3 = FUN_1000_a852(*(undefined4 **)(puVar1 + 0x14),*(undefined2 *)((int)puVar1 + 0x52),0xe802
                          ,0,param_7,0,(undefined4 *)CONCAT22(local_a._2_2_,puVar11));
    if (iVar3 == 0) {
      uVar15 = (ulong)param_2._2_2_;
      puVar7 = (undefined2 *)((int)*puVar11 + 0x80);
      iVar13 = local_a._2_2_;
      (*(code *)*puVar7)(0x1000,puVar11,local_a._2_2_,param_2,0,puVar10,uVar8,uVar16,uVar17);
      puVar10 = *(undefined4 **)(puVar1 + 0x14);
      iVar3 = *(int *)((int)puVar1 + 0x52);
      local_e = (undefined4 *)CONCAT22(iVar3,puVar10);
      if (iVar3 != 0 || puVar10 != (undefined4 *)0x0) {
        puVar7 = (undefined2 *)((int)*local_e + 4);
        (*(code *)*puVar7)(0x1000,puVar10,iVar3,1);
      }
      *(undefined2 *)((int)puVar1 + 0x4e) = 0;
      *(undefined2 *)(puVar1 + 0x13) = 0;
      local_a._2_2_ = iStack_4;
      if (iStack_4 == 0 && puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      iVar3 = (int)*puVar1;
      puVar12 = puVar11;
      iVar14 = (int)param_2;
    }
    else {
      *(undefined2 *)((int)puVar1[0x14] + 0x1c) = 1;
      local_16 = 0;
      local_14 = 0;
      local_12 = 0;
      local_10 = 0;
      uVar15 = 0;
      iVar14 = 0;
      iVar13 = 0;
      puVar12 = (undefined4 *)0x5080;
      puVar2 = local_2a;
      puVar7 = (undefined2 *)((int)*puVar1 + 0x30);
      puVar10 = puVar1;
      iVar3 = iStack_4;
      iVar4 = (*(code *)*puVar7)();
      if (iVar4 != 0) {
        local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar11);
        _local_6 = (undefined4 *)CONCAT22(iStack_4,puVar1);
        uVar8 = FUN_1000_89f0((undefined4 *)CONCAT22(local_a._2_2_,puVar11));
        *(undefined2 *)((int)param_2 + 8) = (int)uVar8;
        *(undefined2 *)((int)param_2 + 10) = (int)((ulong)uVar8 >> 0x10);
        puVar7 = (undefined2 *)((int)*local_a + 0x74);
        puVar6 = local_a;
        uVar8 = (*(code *)*puVar7)();
        puVar9 = (undefined4 *)FUN_1000_89f0(uVar8);
        local_e = (undefined4 *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined2 *)local_e);
        if (puVar9 != (undefined4 *)0x0) {
          puVar7 = (undefined2 *)((int)*puVar9 + 0x90);
          (*(code *)*puVar7)(0x1000,puVar9,puVar9,puVar9,0,puVar6,puVar10,iVar3,puVar2);
        }
        iVar3 = FUN_1008_2280((undefined4 *)_local_6,iStack_4,param_5,param_6);
        if (iVar3 == 0) {
          FUN_1008_2652((int)local_6,iStack_4);
        }
        else {
          puVar11 = (undefined4 *)local_a;
          FUN_1000_8a02(local_a,1,local_6,iStack_4);
          SENDMESSAGE(0x1000,0,0,1,0x363);
          uVar5 = local_a._2_2_;
          puVar7 = (undefined2 *)((int)*puVar11 + 0x78);
          (*(code *)*puVar7)(0x1190,puVar11,local_a._2_2_,1);
          UPDATEWINDOW(0x1190,*(undefined2 *)(puVar11 + 5));
        }
        return 1;
      }
      puVar7 = (undefined2 *)((int)*puVar11 + 0x80);
      (*(code *)*puVar7)();
      *(undefined2 *)((int)puVar1 + 0x4e) = 0;
      *(undefined2 *)(puVar1 + 0x13) = 0;
      local_e = (undefined4 *)CONCAT22(iStack_4,puVar1);
      if (iStack_4 == 0 && puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      iVar3 = (int)*puVar1;
    }
    (*(code *)*(undefined2 *)(iVar3 + 4))(0x1000,puVar1,iStack_4,1,puVar12,iVar13,iVar14,uVar15);
  }
  return 0;
}


