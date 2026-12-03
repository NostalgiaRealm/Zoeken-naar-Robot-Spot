
/* ==== FUN_1008_4794 @ 1008:4794 ==== 
 * signature: undefined __cdecl16far FUN_1008_4794(void)
 * body: 1008:4794-1008:47f4
 */

/* WARNING: Removing unreachable block (ram,0x100847e1) */

void __cdecl16far FUN_1008_4794(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1018_05a9 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1008_481e();
    FUN_1008_481e();
    FUN_1008_77ba();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1008_481e();
  FUN_1008_481e();
  FUN_1008_47f5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


