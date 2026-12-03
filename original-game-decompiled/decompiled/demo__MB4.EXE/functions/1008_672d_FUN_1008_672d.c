
/* ==== FUN_1008_672d @ 1008:672d ==== 
 * signature: undefined __cdecl16near FUN_1008_672d(void)
 * body: 1008:672d-1008:6755
 */

/* WARNING: Removing unreachable block (ram,0x1008674b) */

void __cdecl16near FUN_1008_672d(void)

{
  code *pcVar1;
  
  if (DAT_1048_858e != 0) {
    (*DAT_1048_858c)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


