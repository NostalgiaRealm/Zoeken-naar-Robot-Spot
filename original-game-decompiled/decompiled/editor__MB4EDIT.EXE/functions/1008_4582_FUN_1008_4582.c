
/* ==== FUN_1008_4582 @ 1008:4582 ==== 
 * signature: undefined __stdcall16near FUN_1008_4582(void)
 * body: 1008:4582-1008:4589
 */

/* WARNING: Removing unreachable block (ram,0x100845d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008_4582(void)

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
      uVar6 = 0x458a;
      FUN_1008_4765();
      uVar5 = INITTASK(uVar6,0,uVar2);
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1018_055e = unaff_ES;
  } while (bVar4);
  DAT_1018_0528 = in_CX;
  DAT_1018_052a = unaff_SI;
  DAT_1018_052c = unaff_DI;
  DAT_1018_052e = in_BX;
  DAT_1018_0530 = unaff_ES;
  DAT_1018_0532 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1208,0xffff);
  uVar6 = 0x45c6;
  uVar2 = GETVERSION(0x1208);
  DAT_1018_0560 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1018_0564 = (*pcVar1)();
  _DAT_1018_0562 = CONCAT11((char)DAT_1018_0564,(char)((uint)DAT_1018_0564 >> 8));
  DAT_1018_0567 = 0;
  WAITEVENT(0x1008,0,uVar6);
  iVar3 = INITAPP(0x1208,DAT_1018_052c);
  if (iVar3 != 0) {
    FUN_1008_4674();
    FUN_1008_48b6(0x1008);
    FUN_1008_4a60();
    FUN_1008_77ba();
    FUN_1008_4648();
    FUN_1008_4757();
    FUN_1008_4b24();
    return;
  }
  FUN_1008_4582();
  return;
}


