
/* ==== FUN_1000_52f5 @ 1000:52f5 ==== 
 * signature: undefined __cdecl16near FUN_1000_52f5(void)
 * body: 1000:52f5-1000:531d
 */

/* WARNING: Removing unreachable block (ram,0x10005313) */

void __cdecl16near FUN_1000_52f5(void)

{
  code *pcVar1;
  
  if (DAT_1008_0a90 != 0) {
    (*DAT_1008_0a8e)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


