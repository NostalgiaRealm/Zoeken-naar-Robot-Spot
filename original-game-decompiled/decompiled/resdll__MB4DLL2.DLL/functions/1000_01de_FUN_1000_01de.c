
/* ==== FUN_1000_01de @ 1000:01de ==== 
 * signature: undefined __cdecl16near FUN_1000_01de(void)
 * body: 1000:01de-1000:01ec
 */

void __cdecl16near FUN_1000_01de(void)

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


