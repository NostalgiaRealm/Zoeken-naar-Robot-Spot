
/* ==== entry @ 1008:64c2 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1008:64c2-1008:657e
 */

/* WARNING: Removing unreachable block (ram,0x1008650e) */

void entry(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 *unaff_CS;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  while ((uVar5 = INITTASK(unaff_CS,0), (int)uVar5 == 0 ||
         (bVar4 = 0xfeff < in_CX, in_CX = in_CX + 0x100, DAT_1048_80bc = unaff_ES, bVar4))) {
    unaff_CS = (undefined2 *)&DAT_1048_1008;
    FUN_1008_669d();
  }
  DAT_1048_8086 = in_CX;
  DAT_1048_8088 = unaff_SI;
  DAT_1048_808a = unaff_DI;
  DAT_1048_808c = in_BX;
  DAT_1048_808e = unaff_ES;
  DAT_1048_8090 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1590,0xffff);
  uVar6 = 0x64fe;
  uVar2 = GETVERSION(0x1590);
  DAT_1048_80be = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1048_80c2 = (*pcVar1)();
  DAT_1048_80c0 = CONCAT11((char)DAT_1048_80c2,(char)((uint)DAT_1048_80c2 >> 8));
  DAT_1048_80c5 = 0;
  WAITEVENT((undefined2 *)&DAT_1048_1008,0,uVar6);
  iVar3 = INITAPP(0x1590,DAT_1048_808a);
  if (iVar3 != 0) {
    FUN_1008_65ac();
    FUN_1008_67ee(0x1008);
    FUN_1008_6998();
    FUN_1008_c45a();
    FUN_1008_6580();
    FUN_1008_668f();
    FUN_1008_6a5c();
    return;
  }
  FUN_1008_64ba();
  return;
}


