
/* ==== FUN_1008_6655 @ 1008:6655 ==== 
 * signature: undefined __stdcall16near FUN_1008_6655(void)
 * body: 1008:6655-1008:6663
 */

/* WARNING: Removing unreachable block (ram,0x1008666d) */
/* WARNING: Removing unreachable block (ram,0x100866b1) */

void FUN_1008_6655(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1048_8137 = 1;
  cVar2 = '\x01';
  FUN_1008_66ee();
  FUN_1008_66ee();
  FUN_1008_66c5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


