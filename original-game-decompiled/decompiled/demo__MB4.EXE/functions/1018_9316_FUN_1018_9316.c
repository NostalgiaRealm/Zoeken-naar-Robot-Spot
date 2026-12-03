
/* ==== FUN_1018_9316 @ 1018:9316 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_9316(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1018:9316-1018:93ae;1018:93b0-1018:93b8;1018:93ba-1018:93c2;1018:93c4-1018:9466;1018:9468-1018:9676;1018:9678-1018:96d2;1018:96d4-1018:99a4;1018:99a6-1018:9a79
 */

undefined2 __stdcall16far
FUN_1018_9316(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined2 uVar15;
  undefined4 local_a;
  undefined2 *local_6;
  int local_4;
  
  iVar1 = FUN_1008_5962(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar1 == -1) {
    return 0xffff;
  }
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined2 *)((int)param_1 + 0x15e) = 0;
  *(undefined2 *)((int)param_1 + 0x162) = 0;
  FUN_1018_b3c2((undefined4 *)CONCAT22(param_2,param_1),(int *)0x10386c3c,1,0x51f4,
                (undefined2 *)&DAT_1048_1048,0xa0,0,(undefined2 *)&DAT_1048_1038,DAT_1048_1212,0x100
                ,1);
  local_a._0_2_ = 0x9ca4;
  local_a._2_2_ = 0x9ca5;
  local_6 = (undefined2 *)0x9ca8;
  local_4 = 0x9ca9;
  iVar1 = *(int *)(param_1 + 0x26);
  if (iVar1 == -0x635a) {
    *(undefined2 *)((int)param_1 + 0x816) = 0x9ca4;
  }
  else if (iVar1 == -0x6359) {
    *(undefined2 *)((int)param_1 + 0x816) = 0x9ca5;
  }
  else if (iVar1 == -0x6356) {
    *(undefined2 *)((int)param_1 + 0x816) = 0x9ca9;
  }
  else {
    if (iVar1 == -0x6355) {
      uVar2 = FUN_1008_a516();
      uVar4 = *(undefined2 *)((int)&local_a + ((int)uVar2 % 4) * 2);
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0x26);
    }
    *(undefined2 *)((int)param_1 + 0x816) = uVar4;
  }
  FUN_1018_e3f2(CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),*(undefined2 *)(param_1 + 7)),1,
                *(undefined2 *)((int)param_1 + 0x816),*(int *)((int)param_1 + 0x96) + 0x6353);
  uVar13 = 0;
  uVar2 = 0x1b8;
  lVar8 = FUN_1008_acc0(DAT_1048_0014 + 0xb,DAT_1048_0016 + (uint)(0xfff4 < DAT_1048_0014),0x14,0);
  FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar2,uVar13);
  uVar2 = CREATEFONT((undefined2 *)&DAT_1048_1008,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,700,0,0,0);
  FUN_1008_3aec((int)param_1 + 0x146,param_2,uVar2);
  if (param_2 == 0 && param_1 == (undefined4 *)0xfeba) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined2 *)((int)param_1 + 0x14a);
  }
  *(undefined2 *)(param_1 + 0x53) = uVar4;
  FUN_1000_6276((int *)((int)param_1 + 0x14e),param_2,0x9d4b);
  uVar2 = GETDC(0x1000,*(undefined2 *)(param_1 + 5));
  puVar9 = (undefined4 *)FUN_1008_2e7a(uVar2);
  local_4 = (int)((ulong)puVar9 >> 0x10);
  puVar3 = (undefined4 *)puVar9;
  puVar12 = (undefined2 *)((int)*puVar9 + 0x30);
  local_a = (*(code *)*puVar12)((undefined2 *)&DAT_1048_1008,puVar9,(int)param_1 + 0x146,param_2);
  uVar4 = *(undefined2 *)(param_1 + 0x54);
  LSTRLEN((undefined2 *)&DAT_1048_1008,*(undefined2 *)((int)param_1 + 0x14e));
  uVar15 = *(undefined2 *)((int)puVar3 + 6);
  uVar10 = GETTEXTEXTENT();
  puVar12 = (undefined2 *)((int)*puVar3 + 0x30);
  (*(code *)*puVar12)(0x1590,puVar3,local_4,local_a,uVar15,uVar4);
  RELEASEDC(0x1590,*(undefined2 *)(puVar3 + 1));
  uVar4 = CREATEALGOANIMOB(0x1590,0xfffe,param_1,param_2,0xd278,0x1018,0x19,
                           (int)((ulong)uVar10 >> 0x10));
  *(undefined2 *)((int)param_1 + 0x156) = uVar4;
  FUN_1018_c360();
  ATTACHANIMOB();
  FUN_1018_c360();
  uVar11 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 8))
                         ,*(uint *)0x6eba);
  *(int *)(param_1 + 0x56) = (int)uVar11 - (int)uVar10 / 2;
  uVar10 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 8))
                         ,*(int *)0x6ebc);
  *(undefined2 *)((int)param_1 + 0x15a) = (int)uVar10;
  *(undefined2 *)(param_1 + 0x57) = 0;
  *(int *)((int)param_1 + 0x166) = (-(uint)(*(int *)(param_1 + 0x28) == 0) & 0xfffc) + 8;
  *(uint *)(param_1 + 0x1fd) = 2 - (uint)(*(int *)(param_1 + 0x28) == 0);
  iVar1 = *(int *)((int)param_1 + 0x166) + -1;
  if (*(int *)((int)param_1 + 0x5a) < iVar1) {
    iVar1 = *(int *)((int)param_1 + 0x5a);
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x59) = iVar1;
  iVar1 = *(int *)(param_1 + 0x17);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x1fb) = iVar1;
  iVar1 = *(int *)((int)param_1 + 0x5e);
  if (*(int *)(param_1 + 0x1fd) < iVar1) {
    iVar1 = *(int *)(param_1 + 0x1fd);
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *(int *)((int)param_1 + 0x7f2) = iVar1;
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined2 *)((int)param_1 + 0x16a) = 0;
  *(uint *)(param_1 + 0x1e6) = (uint)(*(int *)(param_1 + 0x59) == 0);
  *(undefined2 *)(param_1 + 0x201) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x806) = 0xffff;
  uVar2 = *(uint *)0x6e24;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xff24 < (uint)lVar8),
                     -0xdc - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = lVar8 + 0xdc;
  }
  uVar10 = FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  local_4 = (int)uVar10;
  uVar2 = *(uint *)0x6e20;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xff24 < (uint)lVar8),
                     -0xdc - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = lVar8 + 0xdc;
  }
  uVar10 = FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  *(int *)((int)param_1 + 0x172) = -((int)uVar10 - local_4);
  uVar2 = *(uint *)0x6e22;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xfec0 < (uint)lVar8),
                     -0x140 - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = lVar8 + 0x140;
  }
  uVar10 = FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  local_4 = (int)uVar10;
  uVar2 = *(uint *)0x6e1e;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xfec0 < (uint)lVar8),
                     -0x140 - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = lVar8 + 0x140;
  }
  uVar10 = FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  *(int *)(param_1 + 0x5d) = -((int)uVar10 - local_4);
  uVar2 = *(uint *)0x6e30;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xff24 < (uint)lVar8),
                     -0xdc - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = lVar8 + 0xdc;
  }
  uVar10 = FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  local_4 = (int)uVar10;
  uVar2 = *(uint *)0x6e2c;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xff24 < (uint)lVar8),
                     -0xdc - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x1b8;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar8 = lVar8 + 0xdc;
  }
  uVar10 = FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  *(int *)((int)param_1 + 0x176) = -((int)uVar10 - local_4);
  uVar2 = *(uint *)0x6e2e;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xfec0 < (uint)lVar8),
                     -0x140 - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = lVar8 + 0x140;
  }
  uVar10 = FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  local_4 = (int)uVar10;
  uVar2 = *(uint *)0x6e2a;
  if ((int)uVar2 < 0) {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(-uVar2,(int)-uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = CONCAT22((-1 - (int)((ulong)lVar8 >> 0x10)) - (uint)(0xfec0 < (uint)lVar8),
                     -0x140 - (uint)lVar8);
  }
  else {
    uVar14 = 0;
    uVar13 = 0x280;
    lVar8 = FUN_1008_acc0(uVar2,(int)uVar2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar8 = lVar8 + 0x140;
  }
  puVar12 = (undefined2 *)FUN_1008_ac26((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar13,uVar14);
  local_6 = (undefined2 *)puVar12;
  *(int *)(param_1 + 0x5e) = local_4 - (int)local_6;
  uVar2 = CREATEFONT((undefined2 *)&DAT_1048_1008,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,700,0,0,0);
  FUN_1008_3aec((int)param_1 + 0x17a,param_2,uVar2);
  if (param_2 == 0 && param_1 == (undefined4 *)0xfe86) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined2 *)((int)param_1 + 0x17e);
  }
  *(undefined2 *)(param_1 + 0x60) = uVar4;
  piVar7 = (int *)&DAT_1048_0fcc;
  do {
    iVar1 = piVar7[-1];
    if (0 < *piVar7) {
      local_6 = (undefined2 *)(piVar7[-2] + 4);
      local_a = ZEXT24(piVar7);
      iVar5 = 0;
      puVar6 = local_6;
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6 = puVar6 + 4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar7);
    }
    piVar7 = piVar7 + 3;
  } while (piVar7 < (int *)0x1020);
  *(undefined2 *)((int)param_1 + 0x182) = 0x7f;
  *(undefined2 *)(param_1 + 0x1e7) = 0;
  *(undefined2 *)((int)param_1 + 0x79e) = 2;
  *(undefined2 *)((int)param_1 + 0x7b6) = 0;
  *(undefined2 *)(param_1 + 0x1ee) = 1;
  *(undefined2 *)((int)param_1 + 0x7ba) = 0;
  *(undefined2 *)(param_1 + 0x1ef) = 0;
  *(undefined2 *)(param_1 + 500) = 0;
  *(undefined2 *)((int)param_1 + 0x7e6) = 0;
  *(undefined2 *)((int)param_1 + 0x7ee) = 0;
  *(undefined2 *)(param_1 + 0x1fe) = 0;
  *(undefined2 *)((int)param_1 + 0x7fa) = 0;
  FUN_1000_388e((int *)(param_1 + 0x1ff),param_2,(char *)0x1944,0x1010);
  *(undefined2 *)(param_1 + 0x203) = 1;
  FUN_1018_49f4((int)param_1,param_2);
  FUN_1018_6ad8((int)param_1,param_2);
  return 0;
}


