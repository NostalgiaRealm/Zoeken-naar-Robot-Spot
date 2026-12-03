
/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00de
 */

/* WARNING: Removing unreachable block (ram,0x10000099) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  DAT_1008_0014 = 0x1008;
  uVar3 = unaff_CS;
  DAT_1008_0012 = unaff_DI;
  DAT_1008_0016 = in_CX;
  DAT_1008_0018 = in_BX;
  DAT_1008_001a = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x16b0;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar3 = GETVERSION(uVar3);
  DAT_1008_0038 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_003c = (*pcVar1)();
  DAT_1008_003a = CONCAT11((char)DAT_1008_003c,(char)((uint)DAT_1008_003c >> 8));
  DAT_1008_003f = 0;
  FUN_1000_012c();
  FUN_1000_0216();
  DAT_1008_001c = DAT_1008_001c + '\x01';
  FUN_1000_010e();
  return;
}


