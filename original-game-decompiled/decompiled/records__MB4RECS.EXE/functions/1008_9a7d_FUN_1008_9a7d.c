
/* ==== FUN_1008_9a7d @ 1008:9a7d ==== 
 * signature: uint * __cdecl16far FUN_1008_9a7d(uint param_1)
 * body: 1008:9a7d-1008:9b23
 */

uint * __cdecl16far FUN_1008_9a7d(uint param_1)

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
  
  uVar7 = 0x1010;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1010_0566 + 2) != 0) {
        pcVar6 = (code *)0x9b8e;
        while( true ) {
          uVar5 = *(uint *)&DAT_1010_0570;
          uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1010_056a >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1010_056a;
          uVar12 = uVar8;
          do {
            do {
              unaff_CS = 0x1008;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)0x9b8e) goto LAB_1008_9aee;
                goto LAB_1008_9aeb;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar8 < uVar5;
              bVar10 = uVar8 != uVar5;
              uVar8 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1010_056a + 0x14);
            uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1010_0566 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1010_0566;
            bVar9 = uVar8 < uVar12;
            bVar10 = uVar8 != uVar12;
            uVar12 = uVar8;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)0x9c0a;
          if (pcVar6 == (code *)0x9c0a) break;
          pcVar6 = (code *)0x9c0a;
        }
      }
      FUN_1008_9d22();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1008_9aeb:
        puVar2 = FUN_1008_9b8e();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1008_9aee:
        *(undefined2 *)((int)(undefined4 *)&DAT_1010_056a + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1010_056a = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1010_0564 == 0 && *(int *)&DAT_1010_0562 == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1010_0562)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}


