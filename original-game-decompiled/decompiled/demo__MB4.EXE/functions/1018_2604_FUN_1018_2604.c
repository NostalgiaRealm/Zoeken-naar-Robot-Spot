
/* ==== FUN_1018_2604 @ 1018:2604 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_2604(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1018:2604-1018:2626;1018:2628-1018:26b8;1018:26ba-1018:2816;1018:2818-1018:2a72;1018:2a74-1018:2a8c
 */

undefined2 __stdcall16far FUN_1018_2604(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_2a [7];
  undefined4 local_1c;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar3 = FUN_1008_5962((undefined4 *)param_1,param_1._2_2_,(undefined4 *)CONCAT22(param_3,param_2))
  ;
  if (iVar3 == -1) {
    return 0xffff;
  }
  FUN_1018_b3c2(param_1,(int *)0x10389528,1,0x3434,(undefined2 *)&DAT_1048_1048,0x48,0,
                (undefined2 *)&DAT_1048_1038,DAT_1048_1212,0x200,0);
  local_2a[0] = -0x635c;
  local_2a[1] = 0x9ca5;
  local_2a[2] = 0x9ca6;
  local_2a[3] = 0x9ca7;
  local_2a[4] = 0x9ca8;
  local_2a[5] = 0x9ca9;
  local_2a[6] = 0x9caa;
  if (*(int *)((undefined4 *)param_1 + 0x26) == -0x6355) {
    uVar4 = FUN_1008_a516();
    *(int *)((undefined4 *)param_1 + 0xd2) = local_2a[(int)uVar4 % 7];
  }
  else {
    *(undefined2 *)((undefined4 *)param_1 + 0xd2) = *(undefined2 *)((undefined4 *)param_1 + 0x26);
  }
  if (*(int *)((undefined4 *)param_1 + 0x26) == -0x6355) {
    uVar5 = 1;
  }
  else {
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0x2a);
  }
  FUN_1018_e3f2(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x1e),
                         *(undefined2 *)((undefined4 *)param_1 + 7)),uVar5,
                *(undefined2 *)((undefined4 *)param_1 + 0xd2),
                *(int *)((int)(undefined4 *)param_1 + 0x96) + 0x6353);
  FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x22),
                         *(undefined2 *)((undefined4 *)param_1 + 8)),*(int *)0x95d8);
  FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x22),
                         *(undefined2 *)((undefined4 *)param_1 + 8)),*(int *)0x95d4);
  uVar4 = CREATEFONT(0x1010,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,700,0,0,0);
  FUN_1008_3aec((int)((undefined4 *)param_1 + 0x60),param_1._2_2_,uVar4);
  FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x22),
                         *(undefined2 *)((undefined4 *)param_1 + 8)),*(int *)0x95a8);
  FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x22),
                         *(undefined2 *)((undefined4 *)param_1 + 8)),*(int *)0x95a4);
  uVar4 = CREATEFONT(0x1010,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,700,0,0,0);
  FUN_1008_3aec((int)(undefined4 *)param_1 + 0x186,param_1._2_2_,uVar4);
  FUN_1000_6276((int *)((undefined4 *)param_1 + 0xcf),param_1._2_2_,0x9d0c);
  FUN_1000_367a((undefined2 *)&local_1c,unaff_SS);
  uVar11 = 300;
  uVar5 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x33e);
  uVar10 = *(undefined2 *)((undefined4 *)param_1 + 0xcf);
  uVar9 = FUN_1000_3a74((int *)&local_1c,unaff_SS,100);
  _WSPRINTF(0x1000,uVar9,uVar10,uVar5,uVar11);
  FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,&local_1c),0xffff);
  if (param_1 == (undefined4 *)0xfe80) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0x61);
  }
  *(undefined2 *)((undefined4 *)param_1 + 0xd1) = uVar5;
  uVar4 = GETDC(0x1000,*(undefined2 *)((undefined4 *)param_1 + 5));
  local_6 = (undefined4 *)FUN_1008_2e7a(uVar4);
  puVar2 = (undefined2 *)((int)*local_6 + 0x30);
  local_c = (*(code *)*puVar2)((undefined2 *)&DAT_1048_1008,(undefined4 *)local_6,
                               (int)((ulong)local_6 >> 0x10),(undefined4 *)param_1 + 0x60,
                               param_1._2_2_);
  uVar10 = local_1c._2_2_;
  uVar11 = LSTRLEN((undefined2 *)&DAT_1048_1008,(int)local_1c);
  uVar5 = *(undefined2 *)((int)(undefined4 *)local_6 + 6);
  local_10 = GETTEXTEXTENT(0x1590,uVar11,(int)local_1c,local_1c._2_2_);
  puVar2 = (undefined2 *)((int)*local_6 + 0x30);
  (*(code *)*puVar2)(0x1590,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),local_c,uVar5,uVar10
                    );
  uVar5 = 0x1590;
  RELEASEDC(0x1590,*(undefined2 *)((undefined4 *)local_6 + 1));
  puVar7 = (undefined4 *)param_1 + 0x7f;
  puVar6 = (undefined2 *)0x982;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 2);
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *(undefined2 *)puVar1 = *puVar2;
  }
  local_8 = 0;
  puVar6 = (undefined2 *)CONCAT11((char)((ulong)param_1 >> 8) + '\x02',(char)param_1);
  local_6._2_2_ = param_1._2_2_;
  iVar3 = 0;
  uVar9 = local_10;
  do {
    local_10._2_2_ = (undefined2)((ulong)uVar9 >> 0x10);
    uVar5 = CREATEALGOANIMOB(uVar5,iVar3,param_1,0xd278,0x1018,iVar3 + 300,local_10._2_2_);
    local_10 = uVar9;
    *puVar6 = uVar5;
    puVar6[1] = 0;
    FUN_1018_c360();
    ATTACHANIMOB(0x1018,*puVar6);
    uVar5 = 0x1018;
    FUN_1018_c360();
    puVar6 = puVar6 + 4;
    iVar3 = iVar3 + 1;
    uVar9 = local_10;
  } while (iVar3 < 5);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x146) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x56) = 1;
  *(undefined2 *)((undefined4 *)param_1 + 0x52) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 99) = 0xffff;
  *(undefined2 *)((undefined4 *)param_1 + 0x6e) = 0;
  iVar3 = *(int *)((undefined4 *)param_1 + 0x18);
  if (10 < iVar3) {
    iVar3 = 10;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  *(int *)((int)(undefined4 *)param_1 + 0x1ba) = iVar3;
  *(uint *)((undefined4 *)param_1 + 0x6f) =
       (-(uint)(*(int *)((undefined4 *)param_1 + 0x28) == 0) & 0xfffa) + 10;
  iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x62);
  if (*(int *)((undefined4 *)param_1 + 0x6f) < iVar3) {
    iVar3 = *(int *)((undefined4 *)param_1 + 0x6f);
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  *(int *)((int)(undefined4 *)param_1 + 0x1be) = iVar3 + -1;
  iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x6a);
  if (0xf < iVar3) {
    iVar3 = 0xf;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  *(int *)((undefined4 *)param_1 + 0x70) = iVar3;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1c2) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x71) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1c6) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x7b) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1ee) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x7c) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1f2) =
       (int)(2000 / (long)*(int *)((undefined4 *)param_1 + 0x13));
  *(undefined2 *)((undefined4 *)param_1 + 0x89) = 0;
  local_14 = 0x140;
  local_12 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x31e);
  *(undefined2 *)((undefined4 *)param_1 + 0xca) = 0x140;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x32a) = local_12;
  *(undefined2 *)((undefined4 *)param_1 + 0xcb) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x32e) = 2;
  *(undefined2 *)((undefined4 *)param_1 + 0xcc) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x332) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0xcd) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x336) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0xce) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x33a) = 1;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x346) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x89) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x8a) = 0;
  piVar8 = (int *)&DAT_1048_0af4;
  do {
    FUN_1018_c110(param_1,*piVar8);
    piVar8[1] = 0;
    piVar8[2] = 0;
    piVar8 = piVar8 + 4;
  } while (piVar8 < (int *)0xb6c);
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x1be) & 1) == 1) {
    FUN_1010_eb0c((int)(undefined4 *)param_1,param_1._2_2_);
  }
  else {
    FUN_1010_ec16(param_1);
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1c));
  return 0;
}


