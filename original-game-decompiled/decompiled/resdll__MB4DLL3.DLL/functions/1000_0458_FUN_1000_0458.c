
/* ==== FUN_1000_0458 @ 1000:0458 ==== 
 * signature: int __cdecl16near FUN_1000_0458(int param_1)
 * body: 1000:0458-1000:04ab
 */

int __cdecl16near FUN_1000_0458(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar2 = 0x20;
    iVar1 = LOCALALLOC(0x19a8,param_1);
    UNLOCKSEGMENT(0x19a8,0xffff,uVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1008_006a == (code *)0x0) break;
    unaff_CS = 0x1000;
    iVar1 = (*DAT_1008_006a)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


