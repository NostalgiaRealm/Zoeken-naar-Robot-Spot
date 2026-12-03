
/* ==== FUN_1010_cf82 @ 1010:cf82 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_cf82(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:cf82-1010:d030;1010:d032-1010:d120;1010:d122-1010:d3d5
 */

undefined2 __stdcall16far
FUN_1010_cf82(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 unaff_SS;
  long lVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  uint uVar14;
  int local_10 [3];
  undefined4 local_a;
  undefined2 *local_6;
  int local_4;
  
  iVar2 = FUN_1008_5962(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar2 == -1) {
    return 0xffff;
  }
  FUN_1018_b3c2((undefined4 *)CONCAT22(param_2,param_1),(int *)0x102862c8,1,0x19c8,
                (undefined2 *)&DAT_1048_1048,0x53,0,(undefined2 *)&DAT_1048_1038,DAT_1048_1212,0x10,
                1);
  local_10[0] = -0x635c;
  local_10[1] = 0x9ca5;
  local_10[2] = 0x9ca6;
  local_a._0_2_ = 0x9ca7;
  local_a._2_2_ = 0x9ca8;
  local_6 = (undefined2 *)0x9ca9;
  local_4 = 0x9caa;
  if (*(int *)(param_1 + 0x26) == -0x6355) {
    uVar3 = FUN_1008_a516();
    *(int *)((int)param_1 + 0x30e) = local_10[(int)uVar3 % 7];
  }
  else {
    *(undefined2 *)((int)param_1 + 0x30e) = *(undefined2 *)(param_1 + 0x26);
  }
  if (*(int *)(param_1 + 0x26) == -0x6355) {
    uVar7 = 1;
  }
  else {
    uVar7 = *(undefined2 *)(param_1 + 0x2a);
  }
  FUN_1018_e3f2(CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),*(undefined2 *)(param_1 + 7)),uVar7,
                *(undefined2 *)((int)param_1 + 0x30e),*(int *)((int)param_1 + 0x96) + 0x6353);
  uVar14 = 0;
  uVar3 = 0x1b8;
  lVar9 = FUN_1008_acc0(DAT_1048_0014 + 0xb,DAT_1048_0016 + (uint)(0xfff4 < DAT_1048_0014),0x14,0);
  FUN_1008_ac26((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar3,uVar14);
  uVar3 = CREATEFONT((undefined2 *)&DAT_1048_1008,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,700,0,0,0);
  FUN_1008_3aec((int)param_1 + 0x152,param_2,uVar3);
  FUN_1008_ac26(DAT_1048_0014 * 0xc + 0xdc,
                ((DAT_1048_0016 * 3 + (uint)CARRY2(DAT_1048_0014,DAT_1048_0014) +
                 (uint)CARRY2(DAT_1048_0014 * 2,DAT_1048_0014)) * 2 +
                (uint)CARRY2(DAT_1048_0014 * 3,DAT_1048_0014 * 3)) * 2 +
                (uint)CARRY2(DAT_1048_0014 * 6,DAT_1048_0014 * 6) +
                (uint)(0xff23 < DAT_1048_0014 * 0xc),0x1b8,0);
  uVar3 = CREATEFONT((undefined2 *)&DAT_1048_1008,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,700,0,0,0);
  FUN_1008_3aec((int)param_1 + 0x15a,param_2,uVar3);
  if (param_2 == 0 && param_1 == (undefined4 *)0xfeae) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined2 *)((int)param_1 + 0x156);
  }
  *(undefined2 *)(param_1 + 0x56) = uVar7;
  *(undefined2 *)(param_1 + 0x6d) = 0;
  *(undefined2 *)((int)param_1 + 0x1d6) = 0;
  *(undefined2 *)(param_1 + 0x78) = 0;
  uVar7 = DAT_1048_8076;
  uVar4 = LOADCURSOR((undefined2 *)&DAT_1048_1008,0x8f,0);
  *(undefined2 *)((int)param_1 + 0x1e2) = uVar4;
  uVar13 = 0;
  uVar4 = LOADCURSOR(0x1590,0x7f00,0);
  *(undefined2 *)(param_1 + 0x79) = uVar4;
  *(undefined2 *)(param_1 + 0x83) = 0;
  iVar2 = (-(uint)(*(int *)(param_1 + 0x28) == 0) & 0xfffe) + 5;
  *(int *)((int)param_1 + 0x20e) = iVar2;
  *(int *)(param_1 + 0xbc) = iVar2 * 5;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined2 *)((int)param_1 + 0x2f2) = *(undefined2 *)((int)param_1 + 0x56);
  *(undefined2 *)(param_1 + 0xbd) = *(undefined2 *)(param_1 + 0x19);
  iVar2 = *(int *)((int)param_1 + 0x2f2);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (*(int *)(param_1 + 0xbc) < iVar2) {
    iVar2 = *(int *)(param_1 + 0xbc);
  }
  *(int *)((int)param_1 + 0x2f2) = iVar2;
  iVar2 = *(int *)(param_1 + 0xbd);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (0xf < iVar2) {
    iVar2 = 0xf;
  }
  *(int *)(param_1 + 0xbd) = iVar2;
  *(undefined2 *)((int)param_1 + 0x212) = 0;
  *(undefined2 *)(param_1 + 0x85) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  FUN_1000_6276((int *)((int)param_1 + 0x2f6),param_2,0x9d47);
  uVar3 = GETDC(0x1000,*(undefined2 *)(param_1 + 5),uVar13,uVar7);
  puVar10 = (undefined4 *)FUN_1008_2e7a(uVar3);
  local_4 = (int)((ulong)puVar10 >> 0x10);
  puVar5 = (undefined4 *)puVar10;
  iVar6 = (int)param_1 + 0x152;
  puVar1 = (undefined2 *)((int)*puVar10 + 0x30);
  iVar2 = param_2;
  local_a = (*(code *)*puVar1)();
  uVar7 = *(undefined2 *)(param_1 + 0xbe);
  local_10[2] = LSTRLEN();
  local_10[0] = *(int *)((int)param_1 + 0x2f6);
  local_10[1] = *(int *)(param_1 + 0xbe);
  uVar12 = CONCAT22(uVar7,*(undefined2 *)((int)puVar5 + 6));
  uVar11 = GETTEXTEXTENT(0x1590,local_10[2],local_10[0],local_10[1]);
  puVar1 = (undefined2 *)((int)*puVar5 + 0x30);
  (*(code *)*puVar1)(0x1590,puVar5,local_4,local_a,uVar12,puVar10,iVar6,iVar2);
  RELEASEDC(0x1590,*(undefined2 *)(puVar5 + 1));
  uVar7 = CREATEALGOANIMOB(0x1590,0,param_1,param_2,0xd278,0x1018,0x19,(int)((ulong)uVar11 >> 0x10))
  ;
  *(undefined2 *)((int)param_1 + 0x2fe) = uVar7;
  FUN_1018_c360();
  ATTACHANIMOB();
  FUN_1018_c360();
  uVar12 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 8))
                         ,*(uint *)0x6426);
  *(int *)(param_1 + 0xc0) = (int)uVar12 - (int)uVar11 / 2;
  uVar11 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 8))
                         ,*(int *)0x6428);
  *(undefined2 *)((int)param_1 + 0x302) = (int)uVar11;
  *(undefined2 *)(param_1 + 0xc1) = 0;
  *(undefined2 *)((int)param_1 + 0x306) = 0;
  *(undefined2 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)((int)param_1 + 0x30a) = 0;
  *(undefined2 *)(param_1 + 0xc3) = 1;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x89) = 0;
  local_a._2_2_ = 0x6e6;
  local_6 = (undefined2 *)&DAT_1048_1048;
  if (*(int *)((int)param_1 + 0x2f2) < 1) {
    iVar6 = 0;
    iVar2 = 0x6e6;
  }
  else {
    iVar2 = 0x6e6;
    iVar6 = 0;
    do {
      *(undefined2 *)(iVar2 + 6) = 1;
      *(undefined2 *)(iVar2 + 8) = 0;
      *(int *)(iVar2 + 10) = iVar6;
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar6 < *(int *)((int)param_1 + 0x2f2));
  }
  local_a._0_2_ = 0;
  if (iVar6 < 0x1e) {
    local_4 = 0x1e - iVar6;
    iVar8 = local_4;
    do {
      *(undefined2 *)(iVar2 + 6) = 0;
      *(undefined2 *)(iVar2 + 8) = 0;
      iVar2 = iVar2 + 0xc;
      iVar8 = iVar8 + -1;
      local_a._0_2_ = iVar6;
    } while (iVar8 != 0);
  }
  FUN_1018_c67e((int)param_1,param_2);
  FUN_1010_c374((int)param_1,param_2);
  return 0;
}


