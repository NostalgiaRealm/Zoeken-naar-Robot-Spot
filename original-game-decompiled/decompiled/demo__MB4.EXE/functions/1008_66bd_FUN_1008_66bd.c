
/* ==== FUN_1008_66bd @ 1008:66bd ==== 
 * signature: undefined __stdcall16near FUN_1008_66bd(void)
 * body: 1008:66bd-1008:66cb
 */

/* WARNING: Removing unreachable block (ram,0x100866d5) */
/* WARNING: Removing unreachable block (ram,0x10086719) */

void FUN_1008_66bd(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1048_8107 = 1;
  cVar2 = '\x01';
  FUN_1008_6756();
  FUN_1008_6756();
  FUN_1008_672d();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


