
/* ==== FUN_1010_08d2 @ 1010:08d2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_08d2(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8)
 * body: 1010:08d2-1010:0994;1010:0996-1010:0b34;1010:0b36-1010:0b84;1010:0b86-1010:0c1e;1010:0c20-1010:0c3e;1010:0c40-1010:0d1a
 */

undefined2 * __stdcall16far
FUN_1010_08d2(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int extraout_DX;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int unaff_SS;
  undefined4 *puVar8;
  long lVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 local_44 [2];
  uint local_42;
  int local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_36 [2];
  undefined4 local_2c;
  undefined2 local_28;
  int local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined4 *local_c;
  int iStack_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  
  FUN_1008_2e34((undefined2 *)&local_2c,unaff_SS);
  FUN_1008_2e34((undefined2 *)local_36,unaff_SS);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0xb4) = param_2;
  uVar6 = 0x1010;
  puVar8 = (undefined4 *)
           FUN_1010_0274(iVar3,uVar5,1,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8);
  iStack_a = (int)((ulong)puVar8 >> 0x10);
  local_c = (undefined4 *)puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    FUN_1008_20d2(0xffff,0,0x9d0a);
    uVar6 = 0x1000;
    FUN_1000_80d2();
  }
  GETOBJECT(uVar6,local_44,unaff_SS,0xe);
  local_4 = (local_40 - *(int *)(iVar3 + 0xb2)) - 0x28;
  iVar4 = extraout_DX;
  puVar2 = (undefined2 *)FUN_1008_86fc(6);
  if (iVar4 == 0 && puVar2 == (undefined2 *)0x0) {
    puVar2 = (undefined2 *)0x0;
    local_20 = 0;
  }
  else {
    *puVar2 = 0x1a74;
    puVar2[1] = 0x1010;
    *puVar2 = 0x1a60;
    puVar2[1] = 0x1010;
    puVar2[2] = 0;
    *puVar2 = 0x1a9c;
    puVar2[1] = 0x1010;
    local_20 = iVar4;
  }
  local_6 = iVar4;
  if (local_20 == 0 && puVar2 == (undefined2 *)0x0) {
    FUN_1008_20d2(0xffff,0,0x9d0a);
    FUN_1000_80d2();
  }
  if ((int)local_42 < 0) {
    uVar12 = 0;
    uVar11 = 0x280;
    lVar9 = FUN_1008_acc0(-local_42,(int)-local_42 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar9 = CONCAT22((-1 - (int)((ulong)lVar9 >> 0x10)) - (uint)(0xfec0 < (uint)lVar9),
                     -0x140 - (uint)lVar9);
  }
  else {
    uVar12 = 0;
    uVar11 = 0x280;
    lVar9 = FUN_1008_acc0(local_42,(int)local_42 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar9 = lVar9 + 0x140;
  }
  uVar10 = FUN_1008_ac26((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar11,uVar12);
  local_8 = (undefined2)uVar10;
  if ((int)local_4 < 0) {
    uVar12 = 0;
    uVar11 = 0x1b8;
    lVar9 = FUN_1008_acc0(-local_4,(int)-local_4 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar9 = CONCAT22((-1 - (int)((ulong)lVar9 >> 0x10)) - (uint)(0xff24 < (uint)lVar9),
                     -0xdc - (uint)lVar9);
  }
  else {
    uVar12 = 0;
    uVar11 = 0x1b8;
    lVar9 = FUN_1008_acc0(local_4,(int)local_4 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar9 = lVar9 + 0xdc;
  }
  uVar10 = FUN_1008_ac26((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar11,uVar12);
  local_6 = (int)uVar10;
  uVar6 = local_8;
  uVar11 = CREATEBITMAP((undefined2 *)&DAT_1048_1008,0,0,local_3b,local_3c,local_6);
  puVar7 = (undefined2 *)&DAT_1048_1008;
  FUN_1008_3aec((int)puVar2,local_20,uVar11);
  if (local_20 == 0 && puVar2 == (undefined2 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = puVar2[2];
  }
  if (iVar4 == 0) {
    FUN_1008_20d2(0xffff,0,0x9d0a);
    puVar7 = (undefined2 *)0x1000;
    FUN_1000_80d2();
  }
  uVar11 = CREATECOMPATIBLEDC(puVar7,0,uVar6);
  FUN_1008_2e8c(&local_2c,unaff_SS,uVar11);
  uVar11 = CREATECOMPATIBLEDC((undefined2 *)&DAT_1048_1008,0);
  FUN_1008_2e8c(local_36,unaff_SS,uVar11);
  local_1a = FUN_1008_3356(&local_2c,unaff_SS,1,param_5,param_6);
  local_1e = FUN_1008_3356(local_36,unaff_SS,1,param_5,param_6);
  if (iStack_a == 0 && local_c == (undefined4 *)0x0) {
    local_6 = 0;
  }
  else {
    local_6 = *(int *)(local_c + 1);
  }
  local_16 = FUN_1008_318c(local_6);
  if (local_20 == 0 && puVar2 == (undefined2 *)0x0) {
    local_6 = 0;
  }
  else {
    local_6 = puVar2[2];
  }
  local_12 = FUN_1008_318c(local_6);
  FUN_1008_34b0((undefined4 *)CONCAT22(unaff_SS,local_36),3);
  if ((int)local_42 < 0) {
    uVar12 = 0;
    uVar11 = 0x280;
    lVar9 = FUN_1008_acc0(-local_42,(int)-local_42 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar9 = CONCAT22((-1 - (int)((ulong)lVar9 >> 0x10)) - (uint)(0xfec0 < (uint)lVar9),
                     -0x140 - (uint)lVar9);
  }
  else {
    uVar12 = 0;
    uVar11 = 0x280;
    lVar9 = FUN_1008_acc0(local_42,(int)local_42 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar9 = lVar9 + 0x140;
  }
  uVar10 = FUN_1008_ac26((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar11,uVar12);
  local_8 = (undefined2)uVar10;
  if ((int)local_4 < 0) {
    uVar12 = 0;
    uVar11 = 0x1b8;
    lVar9 = FUN_1008_acc0(-local_4,(int)-local_4 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar9 = CONCAT22((-1 - (int)((ulong)lVar9 >> 0x10)) - (uint)(0xff24 < (uint)lVar9),
                     -0xdc - (uint)lVar9);
  }
  else {
    uVar12 = 0;
    uVar11 = 0x1b8;
    lVar9 = FUN_1008_acc0(local_4,(int)local_4 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar9 = lVar9 + 0xdc;
  }
  uVar10 = FUN_1008_ac26((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar11,uVar12);
  local_e = (undefined2)uVar10;
  if (*(int *)(iVar3 + 0xb4) == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(int *)(iVar3 + 0xb2);
  }
  if (unaff_SS == 0 && &stack0x0000 == (undefined1 *)0x2c) {
    local_28 = 0;
  }
  STRETCHBLT((undefined2 *)&DAT_1048_1008,0x20,0xcc,local_4,local_42,local_6 + 0x14,0,local_28,
             local_e,local_8,0,0);
  if (local_16._2_2_ == 0 && (int)local_16 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)local_16 + 4);
  }
  FUN_1008_318c(local_4);
  if (local_12._2_2_ == 0 && (int)local_12 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)local_12 + 4);
  }
  FUN_1008_318c(local_4);
  FUN_1008_3356(&local_2c,unaff_SS,1,(int)local_1a,local_1a._2_2_);
  FUN_1008_3356(local_36,unaff_SS,1,(int)local_1e,local_1e._2_2_);
  FUN_1008_2f18(&local_2c,unaff_SS);
  FUN_1008_2f18(local_36,unaff_SS);
  local_6 = iStack_a;
  if (iStack_a != 0 || local_c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_c + 4);
    (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,local_c,iStack_a,1);
  }
  FUN_1008_2f40(local_36,unaff_SS);
  FUN_1008_2f40(&local_2c,unaff_SS);
  return (undefined2 *)CONCAT22(local_20,puVar2);
}


