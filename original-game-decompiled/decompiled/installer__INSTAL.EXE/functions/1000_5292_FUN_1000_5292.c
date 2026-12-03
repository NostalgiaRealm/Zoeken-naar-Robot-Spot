
/* ==== FUN_1000_5292 @ 1000:5292 ==== 
 * signature: undefined __cdecl16near FUN_1000_5292(void)
 * body: 1000:5292-1000:52f4
 */

/* WARNING: Removing unreachable block (ram,0x100052e8) */

void __cdecl16near FUN_1000_5292(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1008_0a63 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_531e();
    FUN_1000_532d();
    FUN_1000_531e();
    FUN_1000_5ac6();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1000_531e();
  FUN_1000_532d();
  FUN_1000_52f5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


