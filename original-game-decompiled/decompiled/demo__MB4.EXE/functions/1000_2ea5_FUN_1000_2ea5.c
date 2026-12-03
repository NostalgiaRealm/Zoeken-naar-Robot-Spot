
/* ==== FUN_1000_2ea5 @ 1000:2ea5 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_2ea5(void)
 * body: 1000:2ea5-1000:2eb4
 */

undefined4 FUN_1000_2ea5(void)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  undefined2 in_AX;
  undefined1 uVar6;
  undefined2 uVar4;
  undefined1 extraout_AH;
  undefined2 uVar5;
  undefined2 in_DX;
  byte bVar7;
  int in_BX;
  int unaff_BP;
  int iVar8;
  char *unaff_SI;
  int unaff_DI;
  undefined2 unaff_SS;
  bool bVar9;
  byte in_AF;
  bool bVar10;
  undefined4 uVar11;
  
  *unaff_SI = *unaff_SI + (char)in_AX;
  uVar6 = (undefined1)((uint)in_AX >> 8);
  bVar3 = (char)in_AX + unaff_SI[in_BX];
  uVar5 = CONCAT11(uVar6,bVar3);
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar3;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar3;
  unaff_SI[in_BX] = unaff_SI[in_BX];
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar3;
  unaff_SI[in_BX] = unaff_SI[in_BX] + bVar3;
  pcVar1 = (char *)(unaff_BP + unaff_DI + 0x57);
  *pcVar1 = *pcVar1 + bVar3;
  iVar8 = *(int *)(unaff_BP + 0x41) * 0x7070;
  bVar7 = (byte)in_BX;
  bVar9 = CARRY1(bRam10488e68,bVar7);
  bVar10 = SCARRY1(bRam10488e68,bVar7);
  bRam10488e68 = bRam10488e68 + bVar7;
  if (bVar10 == (char)bRam10488e68 < '\0') {
    unaff_SI[in_BX + 1] = unaff_SI[in_BX + 1] + (char)in_DX;
    return CONCAT22(in_DX,CONCAT11(uVar6,bVar3 + (9 < (bVar3 & 0xf) | in_AF) * -6 +
                                         (0x99 < bVar3 || bVar9) * -0x60));
  }
  *(undefined2 *)(iVar8 + -4) = uVar5;
  *(undefined2 *)(iVar8 + -6) = uVar5;
  FUN_1000_7874((undefined2 *)(iVar8 + -0x26));
  uVar11 = CATCH(0x1000,iVar8 + -0x1c);
  uVar5 = (undefined2)((ulong)uVar11 >> 0x10);
  if ((int)uVar11 == 0) {
    uVar2 = *(uint *)(*(int *)(iVar8 + 6) + 4);
    *(uint *)(iVar8 + -2) = uVar2;
    uVar4 = FUN_1008_86fc(uVar2);
    *(undefined2 *)(iVar8 + -6) = uVar4;
    *(undefined2 *)(iVar8 + -4) = uVar5;
    bVar9 = FUN_1000_2fbc(*(int *)(iVar8 + 6),*(undefined2 *)(iVar8 + 8));
    if (CONCAT11(extraout_AH,bVar9) != 0) {
      uVar5 = *(undefined2 *)(iVar8 + -6);
      *(undefined2 *)(iVar8 + -8) = *(undefined2 *)(iVar8 + -4);
      *(undefined2 *)(iVar8 + -10) = uVar5;
      FUN_1000_7898();
      uVar5 = *(undefined2 *)(iVar8 + -10);
      uVar4 = *(undefined2 *)(iVar8 + -8);
      goto LAB_1000_2fb6;
    }
  }
  else {
    uVar5 = *(undefined2 *)(iVar8 + -0x22);
    *(undefined2 *)(iVar8 + -10) = *(undefined2 *)(iVar8 + -0x24);
    *(undefined2 *)(iVar8 + -8) = uVar5;
  }
  FUN_1000_7898();
  if (*(int *)(iVar8 + -4) != 0 || *(int *)(iVar8 + -6) != 0) {
    FUN_1008_86ea(*(undefined2 *)(iVar8 + -6),*(undefined2 *)(iVar8 + -4));
  }
  uVar5 = 0;
  uVar4 = 0;
LAB_1000_2fb6:
  return CONCAT22(uVar4,uVar5);
}


