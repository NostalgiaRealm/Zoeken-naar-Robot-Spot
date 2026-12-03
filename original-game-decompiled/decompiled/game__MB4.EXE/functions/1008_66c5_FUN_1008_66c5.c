
/* ==== FUN_1008_66c5 @ 1008:66c5 ==== 
 * signature: undefined __cdecl16near FUN_1008_66c5(void)
 * body: 1008:66c5-1008:66ed
 */

/* WARNING: Removing unreachable block (ram,0x100866e3) */

void __cdecl16near FUN_1008_66c5(void)

{
  code *pcVar1;
  
  if (DAT_1048_85be != 0) {
    (*DAT_1048_85bc)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


