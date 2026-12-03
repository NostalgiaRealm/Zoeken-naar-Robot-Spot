
/* ==== FUN_1000_5aa8 @ 1000:5aa8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_5aa8(void)
 * body: 1000:5aa8-1000:5ac4
 */

/* WARNING: Removing unreachable block (ram,0x10005ab9) */

undefined2 __cdecl16near FUN_1000_5aa8(void)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar2) {
    FUN_1000_55c2();
    return 0xffff;
  }
  return 0;
}


