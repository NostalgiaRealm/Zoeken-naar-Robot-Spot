
/* ==== FUN_1008_65ac @ 1008:65ac ==== 
 * signature: undefined __cdecl16far FUN_1008_65ac(void)
 * body: 1008:65ac-1008:668e
 */

/* WARNING: Removing unreachable block (ram,0x100865c2) */
/* WARNING: Removing unreachable block (ram,0x100865e4) */

void __cdecl16far FUN_1008_65ac(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_BX;
  int unaff_BP;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  undefined2 *puVar10;
  bool bVar11;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)(unaff_BP + 1);
  puVar10 = (undefined2 *)&DAT_1048_1008;
  pcVar5 = (code *)swi(0x21);
  DAT_1048_80a8._0_2_ = in_BX;
  DAT_1048_80a8._2_2_ = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1008_6b9e();
  if (*(int *)&DAT_1048_858e != 0) {
    bVar11 = false;
    (*(code *)*(undefined2 *)&DAT_1048_858c)((undefined2 *)&DAT_1048_1008,puVar10);
    if (bVar11) {
      FUN_1008_678e();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1048_858c)((undefined2 *)&DAT_1048_1008);
  }
  iVar4 = *(int *)0x2c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1048_809a;
      bVar11 = false;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar11 = *pbVar1 == *pbVar3;
      } while (bVar11);
      if (bVar11) {
        pbVar8 = (byte *)0x80ce;
        goto LAB_1008_6657;
      }
      iVar7 = 0x7fff;
      bVar11 = true;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar11 = *pbVar1 == 0;
      } while (!bVar11);
    } while (bVar11);
  }
LAB_1008_666b:
  FUN_1008_6756();
  FUN_1008_6756();
  FUN_1008_6756();
  return;
LAB_1008_6657:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1008_666b;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1008_666b;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1008_6657;
}


