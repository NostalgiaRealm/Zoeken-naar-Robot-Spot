
/* ==== FUN_1008_6664 @ 1008:6664 ==== 
 * signature: undefined __cdecl16far FUN_1008_6664(void)
 * body: 1008:6664-1008:66c4
 */

/* WARNING: Removing unreachable block (ram,0x100866b1) */

void __cdecl16far FUN_1008_6664(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1048_8137 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1008_66ee();
    FUN_1008_66ee();
    FUN_1008_c326();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1008_66ee();
  FUN_1008_66ee();
  FUN_1008_66c5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


