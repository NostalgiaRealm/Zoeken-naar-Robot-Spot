
/* ==== FUN_1000_5bc5 @ 1000:5bc5 ==== 
 * signature: uint __cdecl16near FUN_1000_5bc5(undefined2 param_1, uint param_2, uint param_3)
 * body: 1000:5bc5-1000:5e6b
 */

/* WARNING: Removing unreachable block (ram,0x10005e49) */
/* WARNING: Removing unreachable block (ram,0x10005d52) */
/* WARNING: Removing unreachable block (ram,0x10005cff) */
/* WARNING: Removing unreachable block (ram,0x10005dfa) */
/* WARNING: Removing unreachable block (ram,0x10005db0) */
/* WARNING: Removing unreachable block (ram,0x10005d89) */
/* WARNING: Removing unreachable block (ram,0x10005c9d) */
/* WARNING: Removing unreachable block (ram,0x10005c51) */
/* WARNING: Removing unreachable block (ram,0x10005c00) */
/* WARNING: Removing unreachable block (ram,0x10005cb5) */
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

uint __cdecl16near FUN_1000_5bc5(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar6;
  uint uVar7;
  
  uVar2 = 0x1008;
  bVar4 = 0;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || ((DAT_1008_0a87 & 0x80) == 0)))) {
    bVar4 = 0x80;
  }
  bVar6 = false;
  pcVar1 = (code *)swi(0x21);
  uVar5 = param_2;
  uVar3 = (*pcVar1)();
  if (bVar6) {
    if ((uVar3 != 2) || ((uVar5 & 0x100) == 0)) goto LAB_1000_5c19;
    uVar7 = (uint)bVar4;
    FUN_1000_5e6c();
    uVar5 = param_3;
    if ((param_2 & 2) == 0) {
      uVar5 = 0;
    }
LAB_1000_5d7b:
    bVar6 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar6) {
LAB_1000_5d94:
      uVar2 = FUN_1000_55af();
      return uVar2;
    }
    if ((param_2 & 2) == 0) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      bVar6 = false;
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)();
      if (bVar6) goto LAB_1000_5d94;
      if (((uVar7 & 0x100) == 0) && ((param_3 & 1) != 0)) {
        uVar5 = (uint)(byte)((byte)uVar5 | 1);
        bVar6 = false;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        if (bVar6) goto LAB_1000_5d94;
      }
    }
  }
  else {
    if ((uVar5 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_5c19;
    }
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      bVar4 = bVar4 | 0x40;
    }
    uVar7 = CONCAT11(1,bVar4);
    if ((bVar4 & 0x40) == 0) {
      if ((param_2 & 0x200) == 0) {
        if (((bVar4 & 0x80) != 0) && ((param_2 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar5 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar2 = unaff_SS;
          uVar7 = unaff_SS;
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
        uVar5 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  if ((uVar7 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar4 = 0;
    if ((uVar5 & 1) != 0) {
      bVar4 = 0x10;
    }
    if ((param_2 & 8) != 0) {
      bVar4 = bVar4 | 0x20;
    }
  }
  else {
    bVar4 = 0;
  }
  if (uVar3 < *(uint *)&DAT_1008_0a28) {
    *(byte *)(uVar3 + 0xa2e) = bVar4 | (byte)uVar7 | 1;
    return uVar3;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_5c19:
  uVar2 = FUN_1000_55af();
  return uVar2;
}


