
/* ==== FUN_1000_01e6 @ 1000:01e6 ==== 
 * signature: undefined __cdecl16near FUN_1000_01e6(void)
 * body: 1000:01e6-1000:01f4
 */

void __cdecl16near FUN_1000_01e6(void)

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


