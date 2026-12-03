
/* ==== FUN_1000_5bb4 @ 1000:5bb4 ==== 
 * signature: uint __cdecl16near FUN_1000_5bb4(undefined2 param_1, uint param_2, char param_3, uint param_4)
 * body: 1000:5bb4-1000:5bc4
 */

/* WARNING: Removing unreachable block (ram,0x10005e49) */
/* WARNING: Removing unreachable block (ram,0x10005d52) */
/* WARNING: Removing unreachable block (ram,0x10005cff) */
/* WARNING: Removing unreachable block (ram,0x10005dfa) */
/* WARNING: Removing unreachable block (ram,0x10005db0) */
/* WARNING: Removing unreachable block (ram,0x10005c9d) */
/* WARNING: Removing unreachable block (ram,0x10005c51) */
/* WARNING: Removing unreachable block (ram,0x10005c00) */
/* WARNING: Removing unreachable block (ram,0x10005cb5) */
/* WARNING: Removing unreachable block (ram,0x10005d89) */
/* WARNING: Removing unreachable block (ram,0x10005dcf) */
/* WARNING: Removing unreachable block (ram,0x10005ce3) */
/* WARNING: Removing unreachable block (ram,0x10005d13) */
/* WARNING: Removing unreachable block (ram,0x10005d2a) */
/* WARNING: Removing unreachable block (ram,0x10005d23) */
/* WARNING: Removing unreachable block (ram,0x10005d2c) */
/* WARNING: Removing unreachable block (ram,0x10005d40) */
/* WARNING: Removing unreachable block (ram,0x10005d39) */
/* WARNING: Removing unreachable block (ram,0x10005e1a) */
/* WARNING: Removing unreachable block (ram,0x10005c33) */
/* WARNING: Removing unreachable block (ram,0x10005c86) */

uint __cdecl16near FUN_1000_5bb4(undefined2 param_1,uint param_2,char param_3,uint param_4)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint uVar8;
  
  cVar2 = param_3;
  uVar3 = 0x1008;
  _param_3 = param_4;
  bVar5 = 0;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || ((DAT_1008_0a87 & 0x80) == 0)))) {
    bVar5 = 0x80;
  }
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_2;
  uVar4 = (*pcVar1)();
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_5c19;
    uVar8 = (uint)bVar5;
    FUN_1000_5e6c();
    _param_3 = param_4;
    if ((cVar2 != '\0') || (uVar6 = param_4, (param_2 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_5d7b:
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_5d94:
      uVar3 = FUN_1000_55af();
      return uVar3;
    }
    if ((cVar2 != '\0') || ((param_2 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_5d94;
      if (((uVar8 & 0x100) == 0) && ((_param_3 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        if (bVar7) goto LAB_1000_5d94;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_5c19;
    }
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      bVar5 = bVar5 | 0x40;
    }
    uVar8 = CONCAT11(1,bVar5);
    if ((bVar5 & 0x40) == 0) {
      if ((param_2 & 0x200) == 0) {
        if (((bVar5 & 0x80) != 0) && ((param_2 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar3 = unaff_SS;
          uVar8 = unaff_SS;
        }
      }
      else {
        if ((param_2 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          goto LAB_1000_5d7b;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  if ((uVar8 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_2 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_0a28) {
    *(byte *)(uVar4 + 0xa2e) = bVar5 | (byte)uVar8 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_5c19:
  uVar3 = FUN_1000_55af();
  return uVar3;
}


