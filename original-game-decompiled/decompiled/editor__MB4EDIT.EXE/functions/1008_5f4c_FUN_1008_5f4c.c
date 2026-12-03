
/* ==== FUN_1008_5f4c @ 1008:5f4c ==== 
 * signature: undefined __cdecl16near FUN_1008_5f4c(void)
 * body: 1008:5f4c-1008:5f67
 */

void __cdecl16near FUN_1008_5f4c(void)

{
  uint uVar1;
  int in_CX;
  int unaff_BP;
  uint uVar2;
  undefined2 unaff_SS;
  
  if (in_CX != 0) {
    *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + in_CX;
    uVar2 = 0;
    do {
      uVar1 = FUN_1008_5efd();
      uVar2 = uVar2 | uVar1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
    if (uVar2 != 0) {
      *(undefined2 *)(unaff_BP + -10) = 0xffff;
    }
  }
  return;
}


