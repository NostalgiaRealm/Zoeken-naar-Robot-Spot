
/* ==== FUN_1010_0fde @ 1010:0fde ==== 
 * signature: undefined2 __stdcall16far FUN_1010_0fde(undefined4 * param_1)
 * body: 1010:0fde-1010:1026;1010:1028-1010:11a4;1010:11a6-1010:13b1;1010:13b4-1010:156e;1010:1570-1010:15e2;1010:15e4-1010:1702
 */

undefined2 __stdcall16far FUN_1010_0fde(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int unaff_SS;
  bool bVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined2 *puVar12;
  long lVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 local_5ba [139];
  char local_4a4 [260];
  char local_3a0 [256];
  char local_2a0 [256];
  char local_1a0 [256];
  undefined2 local_a0 [27];
  int local_6a [3];
  int local_64;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 *local_44;
  undefined4 local_3c [3];
  int local_30 [4];
  int local_28;
  undefined2 local_26;
  int local_20 [4];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  char local_e [4];
  undefined4 local_a;
  undefined2 *local_6;
  undefined2 *local_4;
  
  local_14 = 0;
  local_18 = 0x1a88;
  local_16 = 0x1010;
  FUN_1000_367a(local_20,unaff_SS);
  uVar19 = 0xffff;
  GLOBALCOMPACT(0x1000,0xffff);
  uVar18 = 2;
  iVar1 = GLOBALALLOC(0x1590,0x4240,0xf);
  if (iVar1 == 0) {
    FUN_1008_20d2(0xffff,0,0x9d0a);
    goto LAB_1010_16e7;
  }
  GLOBALFREE(0x1590,iVar1,uVar18,uVar19);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar18 = extraout_DX;
  FUN_1008_a54a((char *)CONCAT22(*(undefined2 *)((int)puVar4 + 0x2e),*(char **)(puVar4 + 0xb)),
                (char *)CONCAT22(unaff_SS,local_e),(char *)CONCAT22(unaff_SS,local_3a0),
                (char *)CONCAT22(unaff_SS,local_2a0),(char *)CONCAT22(unaff_SS,local_1a0));
  FUN_1008_a70c((char *)CONCAT22(unaff_SS,local_4a4),(char *)CONCAT22(unaff_SS,local_e),
                (char *)CONCAT22(unaff_SS,local_3a0),(char *)0x194c,0x1010,".HLP");
  uVar19 = FUN_1008_9f96((char *)CONCAT22(unaff_SS,local_4a4));
  *(undefined2 *)(puVar4 + 0xc) = uVar19;
  *(undefined2 *)((int)puVar4 + 0x32) = uVar18;
  puVar9 = FUN_1008_2390(param_1,0x1944,0x1010,0x1954,0x1010,0x1966,0x1010,(undefined4 *)local_30,
                         unaff_SS);
  FUN_1000_385e(local_20,unaff_SS,(undefined2 *)(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_30));
  uVar18 = FUN_1008_232a(param_1,0,0x1970,0x1010,0x1966);
  *(undefined2 *)(puVar4 + 0x36) = uVar18;
  uVar10 = LSTRCMP((undefined2 *)&DAT_1048_1008,0x1944,0x1010,local_20[0]);
  iVar1 = (int)((ulong)uVar10 >> 0x10);
  if ((int)uVar10 == 0) {
    FUN_1008_a70c((char *)CONCAT22(unaff_SS,local_4a4),(char *)CONCAT22(unaff_SS,local_e),
                  (char *)CONCAT22(unaff_SS,local_3a0),(char *)0x0,0,(char *)0x0);
    piVar11 = FUN_1000_388e(local_20,unaff_SS,local_4a4,unaff_SS);
    iVar1 = (int)((ulong)piVar11 >> 0x10);
  }
  local_6 = (undefined2 *)FUN_1008_86fc(0x48);
  local_4 = (undefined2 *)iVar1;
  if (iVar1 == 0 && local_6 == (undefined2 *)0x0) {
    puVar7 = (undefined2 *)0x0;
    puVar12 = (undefined2 *)0x0;
  }
  else {
    puVar12 = FUN_1008_54a0(local_6,iVar1,0x2ffa,(undefined2 *)&DAT_1048_1048,0x2a,
                            (undefined2 *)&DAT_1048_1048,0x3014,(undefined2 *)&DAT_1048_1048,2);
    puVar7 = (undefined2 *)puVar12;
  }
  local_a._2_2_ = (int)((ulong)puVar12 >> 0x10);
  FUN_1008_1d62((int)puVar4,uVar6,puVar7,local_a._2_2_);
  local_a = puVar12;
  FUN_1000_9202(local_a0,unaff_SS);
  puVar7 = (undefined2 *)&DAT_1048_1008;
  FUN_1008_3922(local_3c,unaff_SS,0,0);
  if (DAT_1048_9732 == 0) {
    local_4 = (undefined2 *)0x0;
  }
  else {
    puVar7 = (undefined2 *)0x1590;
    local_4 = (undefined2 *)SELECTOBJECT((undefined2 *)&DAT_1048_1008,DAT_1048_9732);
  }
  GETTEXTMETRICS(puVar7,local_6a,unaff_SS);
  if (local_4 != (undefined2 *)0x0) {
    SELECTOBJECT(0x1590,local_4);
  }
  DAT_1048_0010 = (undefined2 *)GETSYSTEMMETRICS(0x1590,0);
  DAT_1048_0012 = (int)DAT_1048_0010 >> 0xf;
  puVar7 = (undefined2 *)0x1590;
  DAT_1048_0014 = (undefined2 *)GETSYSTEMMETRICS(0x1590,1);
  DAT_1048_0016 = (int)DAT_1048_0014 >> 0xf;
  *(undefined2 *)(puVar4 + 0x2e) = 1;
  *(undefined2 *)(puVar4 + 0x2c) = 0x3c;
  if (*(char *)puVar4[6] != '\0') {
    local_6 = DAT_1048_0010;
    local_4 = (undefined2 *)DAT_1048_0012;
    local_a._0_2_ = DAT_1048_0014;
    local_a._2_2_ = DAT_1048_0016;
    puVar7 = (undefined2 *)&DAT_1048_1008;
    FUN_1008_8afc(*(char **)(puVar4 + 6),*(undefined2 *)((int)puVar4 + 0x1a),(byte *)0x197c,0x1010);
    if ((((local_6 == DAT_1048_0010) && (local_4 == (undefined2 *)DAT_1048_0012)) &&
        ((undefined2 *)local_a == DAT_1048_0014)) && (local_a._2_2_ == DAT_1048_0016)) {
      *(undefined2 *)(puVar4 + 0x2e) = 1;
      local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined2 *)local_a);
    }
    else {
      *(undefined2 *)(puVar4 + 0x2e) = 0;
    }
  }
  if (*(int *)(puVar4 + 0x2e) == 0) {
    iVar1 = GETSYSTEMMETRICS(puVar7,5);
    puVar5 = (undefined2 *)(iVar1 * 2);
    iVar1 = GETSYSTEMMETRICS(0x1590,4);
    iVar2 = GETSYSTEMMETRICS(0x1590,6);
    iVar3 = GETSYSTEMMETRICS(0x1590,0xf);
    iVar1 = iVar1 - iVar2;
  }
  else {
    puVar5 = (undefined2 *)0x0;
    iVar1 = GETSYSTEMMETRICS(puVar7,4);
    iVar2 = GETSYSTEMMETRICS(0x1590,6);
    iVar3 = GETSYSTEMMETRICS(0x1590,0xf);
    iVar1 = -(iVar2 * 3 - iVar1);
  }
  local_4 = (undefined2 *)(iVar3 + iVar1 + (local_6a[0] - local_64) + 7);
  bVar8 = DAT_1048_0010 < puVar5;
  DAT_1048_0010 = (undefined2 *)((int)DAT_1048_0010 - (int)puVar5);
  DAT_1048_0012 = (DAT_1048_0012 - ((int)puVar5 >> 0xf)) - (uint)bVar8;
  bVar8 = DAT_1048_0014 < local_4;
  DAT_1048_0014 = (undefined2 *)((int)DAT_1048_0014 - (int)local_4);
  DAT_1048_0016 = (DAT_1048_0016 - ((int)local_4 >> 0xf)) - (uint)bVar8;
  *(undefined2 *)((int)puVar4 + 0xb2) = 0;
  *(undefined2 *)(puVar4 + 0x2d) = 1;
  if (((((-1 < DAT_1048_0012) && ((0 < DAT_1048_0012 || (0x27c < DAT_1048_0010)))) &&
       (DAT_1048_0012 < 1)) &&
      (((DAT_1048_0012 < 0 || (DAT_1048_0010 < 0x28b)) &&
       ((-1 < DAT_1048_0016 &&
        (((0 < DAT_1048_0016 || (0x19f < DAT_1048_0014)) && (DAT_1048_0016 < 1)))))))) &&
     ((DAT_1048_0016 < 0 || (DAT_1048_0014 < 0x1c3)))) {
    iVar1 = 0x1b8 - (int)DAT_1048_0014;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    *(int *)((int)puVar4 + 0xb2) = iVar1;
    DAT_1048_0010 = (undefined2 *)0x280;
    DAT_1048_0012 = 0;
    DAT_1048_0014 = (undefined2 *)0x1b8;
    DAT_1048_0016 = 0;
  }
  if (((DAT_1048_0010 == (undefined2 *)0x280) && (DAT_1048_0012 == 0)) &&
     ((DAT_1048_0014 == (undefined2 *)0x1b8 && (DAT_1048_0016 == 0)))) {
    *(undefined2 *)((int)puVar4 + 0xb6) = 0;
  }
  else {
    *(undefined2 *)((int)puVar4 + 0xb6) = 1;
  }
  uVar16 = 0;
  uVar15 = 0x280;
  lVar13 = FUN_1008_acc0((uint)DAT_1048_0010,DAT_1048_0012,0x280,0);
  uVar10 = FUN_1008_ac26((uint)(lVar13 + 0x140),(uint)((ulong)(lVar13 + 0x140) >> 0x10),uVar15,
                         uVar16);
  *(int *)((int)puVar4 + 0xba) = (int)uVar10 + (int)puVar5;
  if (0x1b8 - *(int *)((int)puVar4 + 0xb2) < 0) {
    uVar17 = 0;
    uVar16 = 0x1b8;
    uVar15 = *(int *)((int)puVar4 + 0xb2) - 0x1b8;
    lVar13 = FUN_1008_acc0(uVar15,(int)uVar15 >> 0xf,(uint)DAT_1048_0014,DAT_1048_0016);
    lVar13 = CONCAT22((-1 - (int)((ulong)lVar13 >> 0x10)) - (uint)(0xff24 < (uint)lVar13),
                      -0xdc - (uint)lVar13);
  }
  else {
    uVar17 = 0;
    uVar16 = 0x1b8;
    uVar15 = 0x1b8 - *(int *)((int)puVar4 + 0xb2);
    lVar13 = FUN_1008_acc0(uVar15,(int)uVar15 >> 0xf,(uint)DAT_1048_0014,DAT_1048_0016);
    lVar13 = lVar13 + 0xdc;
  }
  uVar10 = FUN_1008_ac26((uint)lVar13,(uint)((ulong)lVar13 >> 0x10),uVar16,uVar17);
  local_6 = (undefined2 *)uVar10;
  *(int *)(puVar4 + 0x2f) = (int)local_4 + (int)local_6;
  local_14 = GETSTOCKOBJECT((undefined2 *)&DAT_1048_1008,4);
  uVar18 = LOADCURSOR(0x1590,0x7f00,0);
  uVar15 = FUN_1008_3b26((int)&local_18,unaff_SS);
  iVar1 = DAT_1048_8076;
  iVar2 = LOADICON((undefined2 *)&DAT_1048_1008,2,0);
  pcVar14 = (char *)FUN_1000_46c2(iVar2,iVar1,uVar15,uVar18);
  FUN_1000_388e((int *)((int)puVar4 + 0xc6),uVar6,(char *)pcVar14,(int)((ulong)pcVar14 >> 0x10));
  FUN_1000_6276((int *)((int)puVar4 + 0xbe),uVar6,0xe000);
  local_12 = 2;
  local_10 = 2;
  local_4a = 0;
  local_48 = 0x1944;
  local_46 = 0x1010;
  local_44 = &local_12;
  *(undefined2 *)((int)puVar4 + 0xce) = 0;
  *(undefined2 *)(puVar4 + 0x34) = 0;
  *(undefined2 *)((int)puVar4 + 0xd2) = 0;
  *(undefined2 *)(puVar4 + 0x35) = 0;
  *(undefined2 *)((int)puVar4 + 0xae) = 1;
  uVar15 = LOADMODULE(0x1000,&local_4a,unaff_SS,0x1984);
  *(uint *)((int)puVar4 + 0xce) = uVar15;
  if (uVar15 < 0x20) {
    FUN_1008_20a6();
    *(undefined2 *)((int)puVar4 + 0xce) = 0;
  }
  else {
    FUN_1000_3994((char *)0x19a8,0x1010,(int *)CONCAT22(unaff_SS,local_20),(undefined4 *)&local_28,
                  unaff_SS);
    iVar1 = FUN_1000_82b8(local_5ba,unaff_SS,local_28,local_26);
    if (iVar1 == 0) {
LAB_1010_1597:
      *(undefined2 *)((int)puVar4 + 0xae) = 0;
    }
    else {
      uVar15 = LOADMODULE(0x1000,&local_4a,unaff_SS,local_28);
      *(uint *)(puVar4 + 0x34) = uVar15;
      if (uVar15 < 0x20) {
        *(undefined2 *)(puVar4 + 0x34) = 0;
        goto LAB_1010_1597;
      }
    }
    puVar9 = FUN_1000_3994((char *)0x19b4,0x1010,(int *)CONCAT22(unaff_SS,local_20),
                           (undefined4 *)local_30,unaff_SS);
    FUN_1000_385e(&local_28,unaff_SS,(undefined2 *)(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10)
                 );
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_30));
    uVar18 = 0x1000;
    iVar1 = FUN_1000_82b8(local_5ba,unaff_SS,local_28,local_26);
    if (iVar1 == 0) {
LAB_1010_160b:
      *(undefined2 *)((int)puVar4 + 0xae) = 0;
    }
    else {
      uVar18 = 0x1590;
      uVar15 = LOADMODULE(0x1000,&local_4a,unaff_SS,local_28);
      *(uint *)((int)puVar4 + 0xd2) = uVar15;
      if (uVar15 < 0x20) {
        *(undefined2 *)((int)puVar4 + 0xd2) = 0;
        goto LAB_1010_160b;
      }
    }
    uVar19 = 0x1010;
    uVar15 = LOADMODULE(uVar18,&local_4a,unaff_SS,0x19c0);
    *(uint *)(puVar4 + 0x35) = uVar15;
    if (uVar15 < 0x20) {
      FUN_1008_20a6();
      *(undefined2 *)(puVar4 + 0x35) = 0;
    }
    else {
      *(undefined2 *)((int)puVar4 + 0xd6) = 0;
      FUN_1000_9e58((int)puVar4,uVar6);
      FUN_1000_9ecc(param_1);
      puVar12 = (undefined2 *)((int)*param_1 + 0x30);
      lVar13 = (*(code *)*puVar12)(0x1000,param_1,0x19e4,0x1010,uVar19);
      if (lVar13 != 0) {
        FUN_1010_58ec(*(int *)((int)puVar4 + 0x1e),*(undefined2 *)(puVar4 + 8));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_28));
        FUN_1008_3982(local_3c,unaff_SS);
        FUN_1000_92a2(local_a0,unaff_SS);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_20));
        FUN_1008_3b7e(&local_18,unaff_SS);
        return 1;
      }
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_28));
  }
  FUN_1008_3982(local_3c,unaff_SS);
  FUN_1000_92a2(local_a0,unaff_SS);
LAB_1010_16e7:
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_20));
  FUN_1008_3b7e(&local_18,unaff_SS);
  return 0;
}


