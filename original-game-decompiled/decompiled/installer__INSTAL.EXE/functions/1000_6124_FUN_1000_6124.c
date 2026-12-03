
/* ==== FUN_1000_6124 @ 1000:6124 ==== 
 * signature: undefined __stdcall16near FUN_1000_6124(void)
 * body: 1000:6124-1000:6171
 */

/* WARNING: Removing unreachable block (ram,0x10006148) */

void FUN_1000_6124(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 8) == 0) {
    FUN_1000_55af();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -10)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1000_5acb();
  }
  FUN_1000_55af();
  return;
}


