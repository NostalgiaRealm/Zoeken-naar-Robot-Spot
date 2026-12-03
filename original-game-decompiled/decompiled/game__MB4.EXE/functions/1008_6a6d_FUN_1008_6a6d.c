
/* ==== FUN_1008_6a6d @ 1008:6a6d ==== 
 * signature: undefined __stdcall16far FUN_1008_6a6d(int param_1)
 * body: 1008:6a6d-1008:6aa9
 */

void __stdcall16far FUN_1008_6a6d(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1048_8516 != 0) {
    piVar2 = FUN_1008_6a36(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar2;
        piVar2 = (int *)((int)piVar2 + 1);
      } while ((char)*piVar1 != '\0');
      FUN_1008_c32b();
    }
  }
  return;
}


