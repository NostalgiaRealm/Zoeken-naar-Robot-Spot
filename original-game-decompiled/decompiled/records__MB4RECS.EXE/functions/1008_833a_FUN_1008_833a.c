
/* ==== FUN_1008_833a @ 1008:833a ==== 
 * signature: undefined __cdecl16far FUN_1008_833a(void)
 * body: 1008:833a-1008:841c
 */

/* WARNING: Removing unreachable block (ram,0x10088350) */
/* WARNING: Removing unreachable block (ram,0x10088372) */

void __cdecl16far FUN_1008_833a(void)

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
  undefined2 uVar10;
  bool bVar11;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)(unaff_BP + 1);
  uVar10 = 0x1008;
  pcVar5 = (code *)swi(0x21);
  DAT_1010_04d2 = in_BX;
  DAT_1010_04d4 = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1008_892c();
  if (*(int *)&DAT_1010_0726 != 0) {
    bVar11 = false;
    (*(code *)*(undefined2 *)&DAT_1010_0724)(0x1008,uVar10);
    if (bVar11) {
      FUN_1008_851c();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1010_0724)(0x1008);
  }
  iVar4 = *(int *)((char *)s__s__s__d__d__d__u__u__d__d__d__d_1010_0016 + 0x16);
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1010_04c4;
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
        pbVar8 = (byte *)0x4f8;
        goto LAB_1008_83e5;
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
LAB_1008_83f9:
  FUN_1008_84e4();
  FUN_1008_84e4();
  FUN_1008_84e4();
  return;
LAB_1008_83e5:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1008_83f9;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1008_83f9;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1008_83e5;
}


