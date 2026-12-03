
/* ==== FUN_1010_0496 @ 1010:0496 ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_0496(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8)
 * body: 1010:0496-1010:056c;1010:056e-1010:075a;1010:075c-1010:0820;1010:0822-1010:08d0
 */

undefined4 * __stdcall16far
FUN_1010_0496(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
             int param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int extraout_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int unaff_SS;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_42 [2];
  uint local_40;
  uint local_3e;
  undefined1 local_3a;
  undefined1 local_39;
  undefined4 local_34 [2];
  undefined4 local_2a;
  undefined2 local_26;
  int local_1e;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined4 *local_a;
  int iStack_8;
  undefined2 local_6;
  int local_4;
  
  FUN_1008_2e34((undefined2 *)&local_2a,unaff_SS);
  FUN_1008_2e34((undefined2 *)local_34,unaff_SS);
  uVar4 = 0x1010;
  puVar6 = (undefined4 *)
           FUN_1010_0274(param_1,param_2,0,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8
                        );
  iStack_8 = (int)((ulong)puVar6 >> 0x10);
  local_a = (undefined4 *)puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    FUN_1008_20d2(0xffff,0,0x9d0a);
    uVar4 = 0x1000;
    FUN_1000_80d2();
  }
  if (*(int *)(param_1 + 0xb6) != 0) {
    GETOBJECT(uVar4,local_42,unaff_SS,0xe);
    iVar3 = extraout_DX;
    puVar2 = (undefined4 *)FUN_1008_86fc(6);
    if (iVar3 == 0 && puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
      local_1e = 0;
    }
    else {
      *(undefined2 *)puVar2 = 0x1a74;
      *(undefined2 *)((int)puVar2 + 2) = 0x1010;
      *(undefined2 *)puVar2 = 0x1a60;
      *(undefined2 *)((int)puVar2 + 2) = 0x1010;
      *(undefined2 *)(puVar2 + 1) = 0;
      *(undefined2 *)puVar2 = 0x1a9c;
      *(undefined2 *)((int)puVar2 + 2) = 0x1010;
      local_1e = iVar3;
    }
    local_4 = iVar3;
    if (local_1e == 0 && puVar2 == (undefined4 *)0x0) {
      FUN_1008_20d2(0xffff,0,0x9d0a);
      FUN_1000_80d2();
    }
    if ((int)local_40 < 0) {
      uVar11 = 0;
      uVar10 = 0x280;
      lVar7 = FUN_1008_acc0(-local_40,(int)-local_40 >> 0xf,DAT_1048_0010,DAT_1048_0012);
      lVar7 = CONCAT22((-1 - (int)((ulong)lVar7 >> 0x10)) - (uint)(0xfec0 < (uint)lVar7),
                       -0x140 - (uint)lVar7);
    }
    else {
      uVar11 = 0;
      uVar10 = 0x280;
      lVar7 = FUN_1008_acc0(local_40,(int)local_40 >> 0xf,DAT_1048_0010,DAT_1048_0012);
      lVar7 = lVar7 + 0x140;
    }
    uVar8 = FUN_1008_ac26((uint)lVar7,(uint)((ulong)lVar7 >> 0x10),uVar10,uVar11);
    local_6 = (undefined2)uVar8;
    if ((int)local_3e < 0) {
      uVar11 = 0;
      uVar10 = 0x1b8;
      lVar7 = FUN_1008_acc0(-local_3e,(int)-local_3e >> 0xf,DAT_1048_0014,DAT_1048_0016);
      lVar7 = CONCAT22((-1 - (int)((ulong)lVar7 >> 0x10)) - (uint)(0xff24 < (uint)lVar7),
                       -0xdc - (uint)lVar7);
    }
    else {
      uVar11 = 0;
      uVar10 = 0x1b8;
      lVar7 = FUN_1008_acc0(local_3e,(int)local_3e >> 0xf,DAT_1048_0014,DAT_1048_0016);
      lVar7 = lVar7 + 0xdc;
    }
    uVar8 = FUN_1008_ac26((uint)lVar7,(uint)((ulong)lVar7 >> 0x10),uVar10,uVar11);
    local_4 = (int)uVar8;
    uVar4 = local_6;
    uVar10 = CREATEBITMAP((undefined2 *)&DAT_1048_1008,0,0,local_39,local_3a,local_4);
    puVar5 = (undefined2 *)&DAT_1048_1008;
    FUN_1008_3aec((int)puVar2,local_1e,uVar10);
    if (local_1e == 0 && puVar2 == (undefined4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(puVar2 + 1);
    }
    if (iVar3 == 0) {
      FUN_1008_20d2(0xffff,0,0x9d0a);
      puVar5 = (undefined2 *)0x1000;
      FUN_1000_80d2();
    }
    uVar10 = CREATECOMPATIBLEDC(puVar5,0,uVar4);
    FUN_1008_2e8c(&local_2a,unaff_SS,uVar10);
    uVar10 = CREATECOMPATIBLEDC((undefined2 *)&DAT_1048_1008,0);
    FUN_1008_2e8c(local_34,unaff_SS,uVar10);
    local_14 = FUN_1008_3356(&local_2a,unaff_SS,1,param_5,param_6);
    local_18 = FUN_1008_3356(local_34,unaff_SS,1,param_5,param_6);
    if (iStack_8 == 0 && local_a == (undefined4 *)0x0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(local_a + 1);
    }
    uVar8 = FUN_1008_318c(local_4);
    local_1a = (int)((ulong)uVar8 >> 0x10);
    if (local_1e == 0 && puVar2 == (undefined4 *)0x0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(puVar2 + 1);
    }
    local_10 = FUN_1008_318c(local_4);
    FUN_1008_34b0((undefined4 *)CONCAT22(unaff_SS,local_34),3);
    if ((int)local_40 < 0) {
      uVar11 = 0;
      uVar10 = 0x280;
      lVar7 = FUN_1008_acc0(-local_40,(int)-local_40 >> 0xf,DAT_1048_0010,DAT_1048_0012);
      lVar7 = CONCAT22((-1 - (int)((ulong)lVar7 >> 0x10)) - (uint)(0xfec0 < (uint)lVar7),
                       -0x140 - (uint)lVar7);
    }
    else {
      uVar11 = 0;
      uVar10 = 0x280;
      lVar7 = FUN_1008_acc0(local_40,(int)local_40 >> 0xf,DAT_1048_0010,DAT_1048_0012);
      lVar7 = lVar7 + 0x140;
    }
    uVar9 = FUN_1008_ac26((uint)lVar7,(uint)((ulong)lVar7 >> 0x10),uVar10,uVar11);
    local_6 = (undefined2)uVar9;
    if ((int)local_3e < 0) {
      uVar11 = 0;
      uVar10 = 0x1b8;
      lVar7 = FUN_1008_acc0(-local_3e,(int)-local_3e >> 0xf,DAT_1048_0014,DAT_1048_0016);
      lVar7 = CONCAT22((-1 - (int)((ulong)lVar7 >> 0x10)) - (uint)(0xff24 < (uint)lVar7),
                       -0xdc - (uint)lVar7);
    }
    else {
      uVar11 = 0;
      uVar10 = 0x1b8;
      lVar7 = FUN_1008_acc0(local_3e,(int)local_3e >> 0xf,DAT_1048_0014,DAT_1048_0016);
      lVar7 = lVar7 + 0xdc;
    }
    uVar9 = FUN_1008_ac26((uint)lVar7,(uint)((ulong)lVar7 >> 0x10),uVar10,uVar11);
    local_4 = (int)uVar9;
    if (unaff_SS == 0 && &stack0x0000 == (undefined1 *)0x2a) {
      local_26 = 0;
    }
    local_c = local_26;
    STRETCHBLT((undefined2 *)&DAT_1048_1008,0x20,0xcc,local_3e,local_40,0,0,local_26,local_4,local_6
               ,0,0);
    if (local_1a == 0 && (int)uVar8 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(undefined2 *)((int)uVar8 + 4);
    }
    FUN_1008_318c(local_4);
    if (local_10._2_2_ == 0 && (int)local_10 == 0) {
      local_c = 0;
    }
    else {
      local_c = *(undefined2 *)((int)local_10 + 4);
    }
    FUN_1008_318c(local_c);
    FUN_1008_3356(&local_2a,unaff_SS,1,(int)local_14,local_14._2_2_);
    FUN_1008_3356(local_34,unaff_SS,1,(int)local_18,local_18._2_2_);
    FUN_1008_2f18(&local_2a,unaff_SS);
    FUN_1008_2f18(local_34,unaff_SS);
    local_4 = iStack_8;
    if (iStack_8 != 0 || local_a != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_a + 4);
      (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,local_a,iStack_8,1);
    }
    FUN_1008_2f40(local_34,unaff_SS);
    FUN_1008_2f40(&local_2a,unaff_SS);
    return (undefined4 *)CONCAT22(local_1e,puVar2);
  }
  FUN_1008_2f40(local_34,unaff_SS);
  FUN_1008_2f40(&local_2a,unaff_SS);
  return (undefined4 *)CONCAT22(iStack_8,local_a);
}


