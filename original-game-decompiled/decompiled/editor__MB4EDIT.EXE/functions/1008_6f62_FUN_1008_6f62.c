
/* ==== FUN_1008_6f62 @ 1008:6f62 ==== 
 * signature: uint __cdecl16far FUN_1008_6f62(byte * param_1, undefined2 * param_2, uint param_3)
 * body: 1008:6f62-1008:6f6d
 */

/* WARNING: Removing unreachable block (ram,0x1008705b) */

uint __cdecl16far FUN_1008_6f62(byte *param_1,undefined2 *param_2,uint param_3)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 uVar14;
  bool bVar15;
  
  bVar2 = false;
  uVar14 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar13 = (byte *)param_1;
  do {
    do {
      pbVar12 = pbVar13;
      pbVar13 = pbVar12 + 1;
      bVar5 = *pbVar12;
    } while (bVar5 == 0x20);
  } while ((bVar5 < 0xe) && (8 < bVar5));
  if (bVar5 == 0x2b) {
LAB_1008_6f9a:
    pbVar1 = pbVar13;
    pbVar13 = pbVar12 + 2;
    bVar5 = *pbVar1;
  }
  else if (bVar5 == 0x2d) {
    bVar2 = true;
    goto LAB_1008_6f9a;
  }
  bVar4 = false;
  bVar3 = false;
  if (param_3 == 0) {
    param_3 = 10;
    if (bVar5 == 0x30) {
      if ((*pbVar13 == 0x78) || (*pbVar13 == 0x58)) {
        param_3 = 0x10;
      }
      else {
        param_3 = 8;
      }
    }
LAB_1008_6fc9:
    if (((param_3 == 0x10) && (bVar5 == 0x30)) && ((*pbVar13 == 0x78 || (*pbVar13 == 0x58)))) {
      pbVar13 = pbVar13 + 2;
    }
    uVar8 = 0;
    bVar15 = false;
    uVar11 = 0;
    while ((uVar6 = FUN_1008_7086(), !bVar15 && (uVar6 < param_3))) {
      uVar7 = (uint)((ulong)uVar8 * (ulong)param_3);
      if ((int)((ulong)uVar8 * (ulong)param_3 >> 0x10) != 0) {
        bVar4 = true;
      }
      uVar9 = (uint)((ulong)uVar11 * (ulong)param_3 >> 0x10);
      uVar8 = (uint)((ulong)uVar11 * (ulong)param_3);
      uVar10 = uVar9 + uVar7;
      if (CARRY2(uVar9,uVar7)) {
        bVar4 = true;
      }
      uVar11 = uVar8 + uVar6;
      uVar6 = (uint)CARRY2(uVar8,uVar6);
      uVar8 = uVar10 + uVar6;
      bVar15 = !CARRY2(uVar10,uVar6);
      if (!bVar15) {
        bVar4 = true;
      }
      bVar3 = true;
      bVar15 = bVar15 && CARRY2(uVar10,uVar6);
      pbVar13 = pbVar13 + 1;
    }
    pbVar13 = pbVar13 + -1;
    if (bVar3) {
      if (bVar4) {
        DAT_1018_0558 = 0x22;
        uVar11 = 0xffff;
        bVar2 = false;
      }
      goto LAB_1008_705f;
    }
  }
  else if ((param_3 != 1) && (param_3 < 0x25)) goto LAB_1008_6fc9;
  uVar11 = 0;
  pbVar13 = (byte *)param_1;
LAB_1008_705f:
  if (param_2 != (undefined2 *)0x0) {
    ((undefined2 *)param_2)[1] = uVar14;
    *param_2 = pbVar13;
  }
  if (bVar2) {
    uVar11 = -uVar11;
  }
  return uVar11;
}


