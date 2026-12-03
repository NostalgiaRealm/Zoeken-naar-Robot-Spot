
/* ==== FUN_1008_6403 @ 1008:6403 ==== 
 * signature: undefined __stdcall16near FUN_1008_6403(void)
 * body: 1008:6403-1008:6455
 */

/* WARNING: Removing unreachable block (ram,0x10086428) */

void FUN_1008_6403(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1008_4c27();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1008_77bf();
  }
  FUN_1008_4c27();
  return;
}


