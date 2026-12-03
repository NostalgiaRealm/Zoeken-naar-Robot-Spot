
/* ==== FUN_1008_99f5 @ 1008:99f5 ==== 
 * signature: undefined __stdcall16near FUN_1008_99f5(void)
 * body: 1008:99f5-1008:9a47
 */

/* WARNING: Removing unreachable block (ram,0x10089a1a) */

void FUN_1008_99f5(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1008_88ed();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1008_a875();
  }
  FUN_1008_88ed();
  return;
}


