
/* ==== FUN_1000_01f5 @ 1000:01f5 ==== 
 * signature: undefined __cdecl16near FUN_1000_01f5(void)
 * body: 1000:01f5-1000:0207
 */

void __cdecl16near FUN_1000_01f5(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}


