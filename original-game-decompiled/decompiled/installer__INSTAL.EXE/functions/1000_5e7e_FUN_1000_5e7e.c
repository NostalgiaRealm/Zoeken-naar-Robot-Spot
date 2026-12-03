
/* ==== FUN_1000_5e7e @ 1000:5e7e ==== 
 * signature: undefined __stdcall16near FUN_1000_5e7e(uint param_1, undefined2 param_2, int param_3)
 * body: 1000:5e7e-1000:5fe0
 */

/* WARNING: Removing unreachable block (ram,0x10005f46) */
/* WARNING: Removing unreachable block (ram,0x10005fdf) */
/* WARNING: Removing unreachable block (ram,0x10005ed1) */
/* WARNING: Removing unreachable block (ram,0x10005f92) */
/* WARNING: Removing unreachable block (ram,0x10005fb9) */
/* WARNING: Removing unreachable block (ram,0x10005f6d) */
/* WARNING: Removing unreachable block (ram,0x10005fd3) */

void FUN_1000_5e7e(uint param_1,undefined2 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  int iVar6;
  undefined1 uVar8;
  undefined1 extraout_AH_00;
  int iVar9;
  uint extraout_DX;
  char *pcVar10;
  undefined2 unaff_DI;
  char *pcVar11;
  undefined2 unaff_SS;
  undefined1 uVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  char cVar7;
  
  uVar15 = 0x1008;
  uVar4 = DAT_1008_0a28;
  if ((DAT_1008_0a7e != 0) && (uVar4 = DAT_1008_0a2c, param_1 < 3)) {
    param_1 = DAT_1008_0a28;
  }
  if (((param_1 < uVar4) && (param_3 != 0)) && ((*(byte *)(param_1 + 0xa2e) & 2) == 0)) {
    uVar12 = param_1 < DAT_1008_0a28;
    if ((bool)uVar12) {
      uVar12 = 0;
      pcVar3 = (code *)swi(0x21);
      uVar14 = (*pcVar3)();
    }
    else {
      uVar14 = FUN_1000_5acb();
    }
    pcVar11 = (char *)((ulong)uVar14 >> 0x10);
    if (((!(bool)uVar12) && ((*(byte *)(param_1 + 0xa2e) & 0x80) != 0)) &&
       (*(byte *)(param_1 + 0xa2e) = *(byte *)(param_1 + 0xa2e) & 0xfb, (int)uVar14 != 0)) {
      uVar5 = 0xd00;
      if (*pcVar11 == '\n') {
        *(byte *)(param_1 + 0xa2e) = *(byte *)(param_1 + 0xa2e) | 4;
      }
      do {
        pcVar10 = (char *)((ulong)uVar14 >> 0x10);
        iVar9 = (int)uVar14;
        pcVar1 = pcVar10 + 1;
        cVar2 = *pcVar10;
        cVar7 = (char)((uint)uVar5 >> 8);
        uVar5 = CONCAT11(cVar7,cVar2);
        if (cVar2 == cVar7) {
          if (iVar9 == 1) {
            if ((*(byte *)(param_1 + 0xa2e) & 0x40) == 0) {
              bVar13 = false;
              pcVar3 = (code *)swi(0x21);
              uVar15 = unaff_DI;
              iVar6 = (*pcVar3)();
              uVar12 = true;
              unaff_DI = uVar15;
              if (!bVar13) {
                uVar12 = 0;
                if (iVar6 != 0) {
                  pcVar3 = (code *)swi(0x21);
                  (*pcVar3)();
                  iVar9 = 1;
                  uVar12 = extraout_AH_00;
                }
                uVar5 = CONCAT11(uVar12,0xd);
                goto LAB_1000_5f13;
              }
LAB_1000_5f77:
              uVar8 = (undefined1)((uint)iVar6 >> 8);
              if ((bool)uVar12) break;
            }
            else {
              uVar12 = param_1 < *(uint *)&DAT_1008_0a28;
              if (!(bool)uVar12) {
LAB_1000_5f55:
                if ((bool)uVar12) {
                  uVar12 = 0;
                  pcVar3 = (code *)swi(0x21);
                  uVar15 = unaff_SS;
                  iVar6 = (*pcVar3)();
                }
                else {
                  uVar15 = 0x5f60;
                  iVar6 = FUN_1000_5acb();
                }
                goto LAB_1000_5f77;
              }
              pcVar3 = (code *)swi(0x21);
              (*pcVar3)();
              uVar12 = false;
              uVar8 = extraout_AH;
              if ((extraout_DX & 0x20) == 0) goto LAB_1000_5f55;
            }
            uVar5 = CONCAT11(uVar8,10);
            goto LAB_1000_5f13;
          }
          if (*pcVar1 != '\n') goto LAB_1000_5f13;
        }
        else {
          if (cVar2 == '\x1a') {
            *(byte *)(param_1 + 0xa2e) = *(byte *)(param_1 + 0xa2e) | 2;
            break;
          }
LAB_1000_5f13:
          *pcVar11 = (char)uVar5;
          pcVar11 = pcVar11 + 1;
        }
        uVar14 = CONCAT22(pcVar1,iVar9 + -1);
      } while (iVar9 + -1 != 0);
    }
  }
  FUN_1000_55af();
  return;
}


