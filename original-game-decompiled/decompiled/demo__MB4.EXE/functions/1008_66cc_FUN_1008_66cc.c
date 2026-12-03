
/* ==== FUN_1008_66cc @ 1008:66cc ==== 
 * signature: undefined __cdecl16far FUN_1008_66cc(void)
 * body: 1008:66cc-1008:672c
 */

/* WARNING: Removing unreachable block (ram,0x10086719) */

void __cdecl16far FUN_1008_66cc(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1048_8107 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1008_6756();
    FUN_1008_6756();
    FUN_1008_c45a();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1008_6756();
  FUN_1008_6756();
  FUN_1008_672d();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


