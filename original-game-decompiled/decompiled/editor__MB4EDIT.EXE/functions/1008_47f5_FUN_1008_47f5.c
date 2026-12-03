
/* ==== FUN_1008_47f5 @ 1008:47f5 ==== 
 * signature: undefined __cdecl16near FUN_1008_47f5(void)
 * body: 1008:47f5-1008:481d
 */

/* WARNING: Removing unreachable block (ram,0x10084813) */

void __cdecl16near FUN_1008_47f5(void)

{
  code *pcVar1;
  
  if (DAT_1018_0802 != 0) {
    (*DAT_1018_0800)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


