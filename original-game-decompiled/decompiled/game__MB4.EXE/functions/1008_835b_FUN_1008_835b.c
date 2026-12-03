
/* ==== FUN_1008_835b @ 1008:835b ==== 
 * signature: uint * __cdecl16far FUN_1008_835b(uint param_1)
 * body: 1008:835b-1008:8401
 */

uint * __cdecl16far FUN_1008_835b(uint param_1)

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
  
  uVar7 = 0x1048;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1048_81d0 + 2) != 0) {
        pcVar6 = (code *)((char *)s_December_1048_8464 + 8);
        while( true ) {
          uVar5 = *(uint *)&DAT_1048_81da;
          uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1048_81d4 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1048_81d4;
          uVar12 = uVar8;
          do {
            do {
              unaff_CS = 0x1008;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)((char *)s_December_1048_8464 + 8)) goto LAB_1008_83cc;
                goto LAB_1008_83c9;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar8 < uVar5;
              bVar10 = uVar8 != uVar5;
              uVar8 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1048_81d4 + 0x14);
            uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1048_81d0 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1048_81d0;
            bVar9 = uVar8 < uVar12;
            bVar10 = uVar8 != uVar12;
            uVar12 = uVar8;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)&DAT_1048_84e8;
          if (pcVar6 == (code *)&DAT_1048_84e8) break;
          pcVar6 = (code *)&DAT_1048_84e8;
        }
      }
      FUN_1008_8600();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1008_83c9:
        puVar2 = FUN_1008_846c();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1008_83cc:
        *(undefined2 *)((int)(undefined4 *)&DAT_1048_81d4 + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1048_81d4 = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1048_81ce == 0 && *(int *)&DAT_1048_81cc == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1048_81cc)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}


