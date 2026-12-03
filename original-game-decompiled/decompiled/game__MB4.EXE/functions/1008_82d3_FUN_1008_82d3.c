
/* ==== FUN_1008_82d3 @ 1008:82d3 ==== 
 * signature: undefined __stdcall16near FUN_1008_82d3(void)
 * body: 1008:82d3-1008:8325
 */

/* WARNING: Removing unreachable block (ram,0x100882f8) */

void FUN_1008_82d3(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1008_6af7();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1008_c32b();
  }
  FUN_1008_6af7();
  return;
}


