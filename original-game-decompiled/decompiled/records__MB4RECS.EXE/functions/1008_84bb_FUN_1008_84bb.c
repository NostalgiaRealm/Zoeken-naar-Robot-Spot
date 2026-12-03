
/* ==== FUN_1008_84bb @ 1008:84bb ==== 
 * signature: undefined __cdecl16near FUN_1008_84bb(void)
 * body: 1008:84bb-1008:84e3
 */

/* WARNING: Removing unreachable block (ram,0x100884d9) */

void __cdecl16near FUN_1008_84bb(void)

{
  code *pcVar1;
  
  if (DAT_1010_0726 != 0) {
    (*DAT_1010_0724)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


