
/* ==== entry @ 1000:4e76 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1000:4e70-1000:4f0d
 */

/* WARNING: Removing unreachable block (ram,0x10004eb7) */

void entry(void)

{
  code *pcVar1;
  int iVar2;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  bool bVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  do {
    uVar4 = INITTASK(unaff_CS,0);
    if (((int)uVar4 != 0) &&
       (bVar3 = in_CX < 0xff00, in_CX = in_CX + 0x100, DAT_1008_0a1e = unaff_ES, bVar3)) {
      uVar5 = 0x4ea9;
      DAT_1008_09e4 = in_CX;
      DAT_1008_09e6 = unaff_SI;
      DAT_1008_09e8 = unaff_DI;
      DAT_1008_09ea = in_BX;
      DAT_1008_09ec = unaff_ES;
      DAT_1008_09ee = (int)((ulong)uVar4 >> 0x10);
      DAT_1008_0a20 = GETVERSION(0x10b8);
      pcVar1 = (code *)swi(0x21);
      DAT_1008_0a22 = (*pcVar1)();
      DAT_1008_0a25 = 0;
      WAITEVENT(0x1000,0,uVar5);
      iVar2 = INITAPP(0x10b8,DAT_1008_09e8);
      if (iVar2 != 0) {
        FUN_1000_51a4();
        FUN_1000_5356();
        FUN_1000_54d4();
        FUN_1000_5ac6();
        FUN_1000_5188();
        FUN_1000_5271();
        FUN_1000_555b();
        return;
      }
    }
    unaff_CS = 0x10b8;
    FUN_1000_5278();
  } while( true );
}


