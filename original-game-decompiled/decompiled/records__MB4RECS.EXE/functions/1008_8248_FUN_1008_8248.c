
/* ==== FUN_1008_8248 @ 1008:8248 ==== 
 * signature: undefined __stdcall16near FUN_1008_8248(void)
 * body: 1008:8248-1008:824f
 */

/* WARNING: Removing unreachable block (ram,0x1008829c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008_8248(void)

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
      uVar6 = 0x8250;
      FUN_1008_842b();
      uVar5 = INITTASK(uVar6,0,uVar2);
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1010_04e6 = unaff_ES;
  } while (bVar4);
  DAT_1010_04b0 = in_CX;
  DAT_1010_04b2 = unaff_SI;
  DAT_1010_04b4 = unaff_DI;
  DAT_1010_04b6 = in_BX;
  DAT_1010_04b8 = unaff_ES;
  DAT_1010_04ba = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1190,0xffff);
  uVar6 = 0x828c;
  uVar2 = GETVERSION(0x1190);
  DAT_1010_04e8 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1010_04ec = (*pcVar1)();
  _DAT_1010_04ea = CONCAT11((char)DAT_1010_04ec,(char)((uint)DAT_1010_04ec >> 8));
  DAT_1010_04ef = 0;
  WAITEVENT(0x1008,0,uVar6);
  iVar3 = INITAPP(0x1190,DAT_1010_04b4);
  if (iVar3 != 0) {
    FUN_1008_833a();
    FUN_1008_857c(0x1008);
    FUN_1008_8726();
    FUN_1008_a870();
    FUN_1008_830e();
    FUN_1008_841d();
    FUN_1008_87ea();
    return;
  }
  FUN_1008_8248();
  return;
}


