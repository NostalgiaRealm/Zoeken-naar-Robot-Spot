
/* ==== FUN_1008_833b @ 1008:833b ==== 
 * signature: undefined __stdcall16near FUN_1008_833b(void)
 * body: 1008:833b-1008:838d
 */

/* WARNING: Removing unreachable block (ram,0x10088360) */

void FUN_1008_833b(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1008_6b5f();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1008_c45f();
  }
  FUN_1008_6b5f();
  return;
}


