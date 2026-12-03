
/* ==== FUN_1008_844b @ 1008:844b ==== 
 * signature: undefined __stdcall16near FUN_1008_844b(void)
 * body: 1008:844b-1008:8459
 */

/* WARNING: Removing unreachable block (ram,0x10088463) */
/* WARNING: Removing unreachable block (ram,0x100884a7) */

void FUN_1008_844b(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1010_0531 = 1;
  cVar2 = '\x01';
  FUN_1008_84e4();
  FUN_1008_84e4();
  FUN_1008_84bb();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


