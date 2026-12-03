
/* ==== FUN_1008_4785 @ 1008:4785 ==== 
 * signature: undefined __stdcall16near FUN_1008_4785(void)
 * body: 1008:4785-1008:4793
 */

/* WARNING: Removing unreachable block (ram,0x1008479d) */
/* WARNING: Removing unreachable block (ram,0x100847e1) */

void FUN_1008_4785(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1018_05a9 = 1;
  cVar2 = '\x01';
  FUN_1008_481e();
  FUN_1008_481e();
  FUN_1008_47f5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


