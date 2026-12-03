
/* ==== FUN_1008_6452 @ 1008:6452 ==== 
 * signature: undefined __stdcall16near FUN_1008_6452(void)
 * body: 1008:6452-1008:6459
 */

/* WARNING: Removing unreachable block (ram,0x100864a6) */

void FUN_1008_6452(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  do {
    do {
      uVar2 = 0xff;
      uVar6 = 0x645a;
      FUN_1008_6635();
      uVar5 = INITTASK(uVar6,0,uVar2);
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1048_80ec = unaff_ES;
  } while (bVar4);
  DAT_1048_80b6 = in_CX;
  DAT_1048_80b8 = unaff_SI;
  DAT_1048_80ba = unaff_DI;
  DAT_1048_80bc = in_BX;
  DAT_1048_80be = unaff_ES;
  DAT_1048_80c0 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1578,0xffff);
  uVar6 = 0x6496;
  uVar2 = GETVERSION(0x1578);
  DAT_1048_80ee = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1048_80f2 = (*pcVar1)();
  DAT_1048_80f0 = CONCAT11((char)DAT_1048_80f2,(char)((uint)DAT_1048_80f2 >> 8));
  DAT_1048_80f5 = 0;
  WAITEVENT(0x1008,0,uVar6);
  iVar3 = INITAPP(0x1578,DAT_1048_80ba);
  if (iVar3 != 0) {
    FUN_1008_6544();
    FUN_1008_6786(0x1008);
    FUN_1008_6930();
    FUN_1008_c326();
    FUN_1008_6518();
    FUN_1008_6627();
    FUN_1008_69f4();
    return;
  }
  FUN_1008_6452();
  return;
}


