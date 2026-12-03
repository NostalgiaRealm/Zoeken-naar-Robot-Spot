
/* ==== FUN_1008_b120 @ 1008:b120 ==== 
 * signature: undefined4 __cdecl16near FUN_1008_b120(void)
 * body: 1008:b0e6-1008:b264
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __cdecl16near FUN_1008_b120(void)

{
  undefined2 *puVar1;
  char *pcVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  unkbyte10 Var14;
  unkbyte10 Var15;
  char *pcVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined2 *unaff_SI;
  uint uVar27;
  uint uVar28;
  double *pdVar29;
  char *pcVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined2 in_FPUControlWord;
  longdouble lVar34;
  
  pdVar29 = (double *)&DAT_1048_844c;
  for (iVar18 = 4; Var14 = _DAT_1048_844c, iVar18 != 0; iVar18 = iVar18 + -1) {
    pdVar3 = pdVar29;
    pdVar29 = (double *)((int)pdVar29 + 2);
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *(undefined2 *)pdVar3 = *puVar1;
  }
  uVar19 = DAT_1048_844c._6_2_;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1048_844c._7_1_ = DAT_1048_844c._7_1_ & 0x7f;
  Var15 = _DAT_1048_844c;
  DAT_1048_844c = ABS((double)Var14);
  if (((DAT_1048_844c._0_2_ == 0 && DAT_1048_844c._2_2_ == 0) && DAT_1048_844c._4_2_ == 0) &&
      DAT_1048_844c._6_2_ == 0) {
    DAT_1048_8458 = 0x3001;
    _DAT_1048_844c = (longdouble)Var15;
    return 1;
  }
  if ((~uVar19 & 0x7ff0) == 0) {
    _DAT_1048_844c = (longdouble)Var15;
    return 0x10000;
  }
  DAT_1048_8485 = (undefined1)in_FPUControlWord;
  DAT_1048_8487._0_1_ = DAT_1048_8485;
  lVar34 = (longdouble)DAT_1048_844c;
  DAT_1048_844c._7_1_ = (byte)((unkuint10)lVar34 >> 0x38);
  DAT_1048_8454 = (uint)((unkuint10)lVar34 >> 0x40);
  lVar12 = (ulong)DAT_1048_8454 * 0x4d10 + (ulong)((DAT_1048_8454 >> 8) * 0x4d);
  uVar19 = (uint)lVar12;
  iVar18 = ((int)((ulong)lVar12 >> 0x10) + (uint)CARRY2(uVar19,(uint)DAT_1048_844c._7_1_ * 0x9a) +
           -0x1343) - (uint)(uVar19 + (uint)DAT_1048_844c._7_1_ * 0x9a < 0x12f4);
  _DAT_1048_844c = lVar34;
  _DAT_1048_8485 = in_FPUControlWord;
  FUN_1008_b3e1();
  DAT_1048_8483 =
       (uint)(_DAT_1008_b0d2 < lVar34) << 8 | (uint)(NAN(_DAT_1008_b0d2) || NAN(lVar34)) << 10 |
       (uint)(_DAT_1008_b0d2 == lVar34) << 0xe;
  if (_DAT_1008_b0d2 < lVar34 || (_DAT_1008_b0d2 == lVar34) != 0) {
    iVar18 = iVar18 + 1;
    lVar34 = _DAT_1008_b0dc * lVar34;
  }
  DAT_1048_844c._0_2_ = SUB102(lVar34,0);
  DAT_1048_844c._2_2_ = (uint)((unkuint10)lVar34 >> 0x10);
  DAT_1048_844c._4_2_ = (uint)((unkuint10)lVar34 >> 0x20);
  DAT_1048_844c._6_2_ = (uint)((unkuint10)lVar34 >> 0x30);
  DAT_1048_8454 = (uint)((unkuint10)lVar34 >> 0x40);
  bVar31 = false;
  bVar17 = 0;
  for (iVar20 = -(DAT_1048_8454 + 0xc002); iVar20 != 0; iVar20 = iVar20 + -1) {
    uVar19 = DAT_1048_844c._6_2_ & 1;
    DAT_1048_844c._6_2_ = DAT_1048_844c._6_2_ >> 1;
    bVar31 = (bVar17 & 1) != 0;
    bVar17 = (byte)(CONCAT11((DAT_1048_844c._0_2_ & 1) != 0,bVar17) >> 1);
    DAT_1048_844c._0_2_ = (uint)(CONCAT12((DAT_1048_844c._2_2_ & 1) != 0,DAT_1048_844c._0_2_) >> 1);
    DAT_1048_844c._2_2_ = (uint)(CONCAT12((DAT_1048_844c._4_2_ & 1) != 0,DAT_1048_844c._2_2_) >> 1);
    DAT_1048_844c._4_2_ = (uint)(CONCAT12(uVar19 != 0,DAT_1048_844c._4_2_) >> 1);
  }
  uVar27 = DAT_1048_844c._0_2_ + 0x39a + (uint)bVar31;
  uVar19 = (uint)(0xfc65 < DAT_1048_844c._0_2_ || CARRY2(DAT_1048_844c._0_2_ + 0x39a,(uint)bVar31));
  uVar25 = DAT_1048_844c._2_2_ + uVar19;
  uVar19 = (uint)CARRY2(DAT_1048_844c._2_2_,uVar19);
  uVar22 = DAT_1048_844c._4_2_ + uVar19;
  uVar19 = DAT_1048_844c._6_2_ + CARRY2(DAT_1048_844c._4_2_,uVar19);
  iVar20 = 0x10;
  pcVar16 = (char *)((int)(undefined2 *)&DAT_1048_8458 + 1);
  _DAT_1048_844c = lVar34;
  do {
    pcVar30 = pcVar16;
    iVar21 = iVar20;
    bVar32 = (int)((uint)bVar17 << 8) < 0;
    uVar8 = (ulong)CONCAT12(bVar32,uVar27) << 1;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar9 = (ulong)CONCAT12(bVar31,uVar25) << 1;
    bVar33 = (uVar9 & 0x10000) != 0;
    uVar10 = (ulong)CONCAT12(bVar33,uVar22) << 1;
    bVar13 = (uVar10 & 0x10000) != 0;
    uVar11 = (ulong)CONCAT12(bVar13,uVar19) << 1;
    uVar28 = (uint)((uVar8 & 0xffff | (ulong)bVar32) << 1) | (uint)((char)(bVar17 * '\x02') < '\0');
    uVar26 = (uint)((uVar9 & 0xffff | (ulong)bVar31) << 1) | (uint)((uVar8 & 0x8000) != 0);
    uVar23 = (uint)((uVar10 & 0xffff | (ulong)bVar33) << 1) | (uint)((uVar9 & 0x8000) != 0);
    uVar24 = (uint)((uVar11 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar10 & 0x8000) != 0);
    uVar4 = (uint)CARRY1(bVar17 * '\x04',bVar17);
    uVar5 = uVar28 + uVar27;
    uVar28 = (uint)(CARRY2(uVar28,uVar27) || CARRY2(uVar5,uVar4));
    uVar6 = uVar26 + uVar25;
    uVar26 = (uint)(CARRY2(uVar26,uVar25) || CARRY2(uVar6,uVar28));
    uVar7 = uVar23 + uVar22;
    uVar23 = (uint)(CARRY2(uVar23,uVar22) || CARRY2(uVar7,uVar26));
    bVar33 = CARRY2(uVar24,uVar19);
    uVar24 = uVar24 + uVar19;
    bVar31 = (char)(bVar17 * '\x05') < '\0';
    bVar17 = bVar17 * '\n';
    uVar8 = (ulong)CONCAT12(bVar31,uVar5 + uVar4) << 1;
    uVar27 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar6 + uVar28) << 1;
    uVar25 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar7 + uVar26) << 1;
    uVar22 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar24 + uVar23) << 1;
    uVar19 = (uint)uVar8 | (uint)bVar31;
    *pcVar30 = (((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                (bVar33 || CARRY2(uVar24,uVar23))) * '\x02' | (uVar8 & 0x10000) != 0) + 0x30;
    iVar20 = iVar21 + -1;
    pcVar16 = pcVar30 + 1;
  } while (iVar20 != 0);
  iVar21 = iVar21 + -2;
  do {
    if (iVar21 == 0) break;
    iVar21 = iVar21 + -1;
    pcVar2 = pcVar30;
    pcVar30 = pcVar30 + -1;
  } while (*pcVar2 == '0');
  DAT_1048_8458 = CONCAT11(DAT_1048_8458._1_1_,(char)iVar21 + '\x12');
  return CONCAT22(iVar18,1);
}


