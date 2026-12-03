
/* ==== FUN_1008_845a @ 1008:845a ==== 
 * signature: undefined __cdecl16far FUN_1008_845a(void)
 * body: 1008:845a-1008:84ba
 */

/* WARNING: Removing unreachable block (ram,0x100884a7) */

void __cdecl16far FUN_1008_845a(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1010_0531 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1008_84e4();
    FUN_1008_84e4();
    FUN_1008_a870();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1008_84e4();
  FUN_1008_84e4();
  FUN_1008_84bb();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


