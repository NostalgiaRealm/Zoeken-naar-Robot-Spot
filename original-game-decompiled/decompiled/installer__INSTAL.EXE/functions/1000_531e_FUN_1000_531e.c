
/* ==== FUN_1000_531e @ 1000:531e ==== 
 * signature: undefined __cdecl16near FUN_1000_531e(void)
 * body: 1000:531e-1000:532c
 */

void __cdecl16near FUN_1000_531e(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}


