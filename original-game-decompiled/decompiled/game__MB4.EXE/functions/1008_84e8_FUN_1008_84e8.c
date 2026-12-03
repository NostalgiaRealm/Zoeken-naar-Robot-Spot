
/* ==== FUN_1008_84e8 @ 1008:84e8 ==== 
 * signature: undefined __cdecl16near FUN_1008_84e8(void)
 * body: 1008:84e8-1008:8578
 */

void __cdecl16near FUN_1008_84e8(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1008_85df();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1008_6b36();
        uVar4 = *(uint *)&DAT_1048_81de;
        if (uVar4 == 0x1000) goto LAB_1008_853a;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1008_8553;
        }
        if (uVar5 < 8) goto LAB_1008_8553;
        uVar4 = uVar5 << 1;
        goto LAB_1008_853a;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1008_8579();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1008_8553:
          uVar4 = 0x10;
LAB_1008_853a:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}


