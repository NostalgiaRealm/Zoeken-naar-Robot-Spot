
/* ==== FUN_1008_83c3 @ 1008:83c3 ==== 
 * signature: uint * __cdecl16far FUN_1008_83c3(uint param_1)
 * body: 1008:83c3-1008:8469
 */

uint * __cdecl16far FUN_1008_83c3(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int in_BX;
  uint uVar5;
  code *pcVar6;
  undefined2 *unaff_CS;
  undefined2 *puVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  uint uVar12;
  
  puVar7 = (undefined2 *)&DAT_1048_1048;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1048_81a0 + 2) != 0) {
        pcVar6 = (code *)&DAT_1048_84d4;
        while( true ) {
          uVar5 = *(uint *)&DAT_1048_81aa;
          uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1048_81a4 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1048_81a4;
          uVar12 = uVar8;
          do {
            do {
              unaff_CS = (undefined2 *)&DAT_1048_1008;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)&DAT_1048_84d4) goto LAB_1008_8434;
                goto LAB_1008_8431;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar8 < uVar5;
              bVar10 = uVar8 != uVar5;
              uVar8 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1048_81a4 + 0x14);
            uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1048_81a0 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1048_81a0;
            bVar9 = uVar8 < uVar12;
            bVar10 = uVar8 != uVar12;
            uVar12 = uVar8;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)0x8550;
          if (pcVar6 == (code *)0x8550) break;
          pcVar6 = (code *)0x8550;
        }
      }
      FUN_1008_8668();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1008_8431:
        puVar2 = FUN_1008_84d4();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1008_8434:
        *(undefined2 *)((int)(undefined4 *)&DAT_1048_81a4 + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1048_81a4 = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1048_819e == 0 && *(int *)&DAT_1048_819c == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1048_819c)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}


