
/* ==== FUN_1000_528a @ 1000:528a ==== 
 * signature: undefined __stdcall16near FUN_1000_528a(void)
 * body: 1000:528a-1000:5291
 */

/* WARNING: Removing unreachable block (ram,0x1000529b) */
/* WARNING: Removing unreachable block (ram,0x100052e8) */

void FUN_1000_528a(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_0a63 = 1;
  cVar2 = '\x01';
  FUN_1000_531e();
  FUN_1000_532d();
  FUN_1000_52f5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


