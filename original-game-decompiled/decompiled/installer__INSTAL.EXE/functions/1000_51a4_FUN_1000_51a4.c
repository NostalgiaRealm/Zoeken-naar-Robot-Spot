
/* ==== FUN_1000_51a4 @ 1000:51a4 ==== 
 * signature: undefined __cdecl16near FUN_1000_51a4(void)
 * body: 1000:51a4-1000:5270
 */

/* WARNING: Removing unreachable block (ram,0x100051b0) */
/* WARNING: Removing unreachable block (ram,0x100051d2) */

void __cdecl16near FUN_1000_51a4(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined2 in_BX;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 unaff_ES;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)();
  uVar9 = 0x1000;
  pcVar5 = (code *)swi(0x21);
  DAT_1008_0a0a = in_BX;
  DAT_1008_0a0c = unaff_ES;
  (*pcVar5)();
  if (*(int *)&DAT_1008_0a90 != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)&DAT_1008_0a8e)(0x1000,uVar9);
    if (bVar10) {
      FUN_1000_5ad2();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1008_0a8e)(0x1000);
  }
  iVar4 = *(int *)((char *)s_SETUP_INS_1008_0023 + 9);
  if (iVar4 != 0) {
    pbVar8 = (byte *)0x0;
    do {
      if (*pbVar8 == 0) break;
      iVar6 = 0xd;
      pbVar7 = (byte *)s__C_FILE_INFO__1008_09fc;
      bVar10 = false;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar3 = pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar10 = *pbVar1 == *pbVar3;
      } while (bVar10);
      if (bVar10) {
        pbVar7 = (byte *)0xa2e;
        goto LAB_1000_5241;
      }
      iVar6 = 0x7fff;
      bVar10 = true;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar10 = *pbVar1 == 0;
      } while (!bVar10);
    } while (bVar10);
  }
LAB_1000_5255:
  FUN_1000_532d();
  FUN_1000_531e();
  FUN_1000_532d();
  return;
LAB_1000_5241:
  pbVar1 = pbVar8;
  pbVar2 = pbVar8 + 1;
  if (*pbVar1 < 0x41) goto LAB_1000_5255;
  pbVar8 = pbVar8 + 2;
  if (*pbVar2 < 0x41) goto LAB_1000_5255;
  pbVar3 = pbVar7;
  pbVar7 = pbVar7 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1000_5241;
}


