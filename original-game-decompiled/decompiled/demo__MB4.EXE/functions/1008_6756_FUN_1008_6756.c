
/* ==== FUN_1008_6756 @ 1008:6756 ==== 
 * signature: undefined __cdecl16near FUN_1008_6756(void)
 * body: 1008:6756-1008:6768
 */

void __cdecl16near FUN_1008_6756(void)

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


