
/* ==== FUN_1008_a4fc @ 1008:a4fc ==== 
 * signature: undefined __stdcall16near FUN_1008_a4fc(void)
 * body: 1008:a4fc-1008:a51f
 */

/* WARNING: Removing unreachable block (ram,0x1008a514) */

void FUN_1008_a4fc(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_88db();
  return;
}


