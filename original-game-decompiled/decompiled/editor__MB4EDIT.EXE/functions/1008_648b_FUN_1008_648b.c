
/* ==== FUN_1008_648b @ 1008:648b ==== 
 * signature: uint * __cdecl16far FUN_1008_648b(uint param_1)
 * body: 1008:648b-1008:6531
 */

uint * __cdecl16far FUN_1008_648b(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int in_BX;
  uint uVar5;
  code *pcVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  uint uVar12;
  
  uVar7 = 0x1018;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1018_0642 + 2) != 0) {
        pcVar6 = (code *)0x659c;
        while( true ) {
          uVar5 = *(uint *)&DAT_1018_064c;
          uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1018_0646 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1018_0646;
          uVar12 = uVar8;
          do {
            do {
              unaff_CS = 0x1008;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)0x659c) goto LAB_1008_64fc;
                goto LAB_1008_64f9;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar8 < uVar5;
              bVar10 = uVar8 != uVar5;
              uVar8 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1018_0646 + 0x14);
            uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1018_0642 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1018_0642;
            bVar9 = uVar8 < uVar12;
            bVar10 = uVar8 != uVar12;
            uVar12 = uVar8;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)0x6618;
          if (pcVar6 == (code *)0x6618) break;
          pcVar6 = (code *)0x6618;
        }
      }
      FUN_1008_6730();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1008_64f9:
        puVar2 = FUN_1008_659c();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1008_64fc:
        *(undefined2 *)((int)(undefined4 *)&DAT_1018_0646 + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1018_0646 = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1018_0640 == 0 && *(int *)&DAT_1018_063e == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1018_063e)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}


