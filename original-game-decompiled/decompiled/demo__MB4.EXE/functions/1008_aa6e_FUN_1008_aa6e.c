
/* ==== FUN_1008_aa6e @ 1008:aa6e ==== 
 * signature: undefined __stdcall16near FUN_1008_aa6e(void)
 * body: 1008:aa6e-1008:aae7
 */

/* WARNING: Removing unreachable block (ram,0x1008aabb) */
/* WARNING: Removing unreachable block (ram,0x1008aa89) */
/* WARNING: Removing unreachable block (ram,0x1008aa9d) */
/* WARNING: Removing unreachable block (ram,0x1008aad8) */

void FUN_1008_aa6e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((undefined2 *)&DAT_1048_1048,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1008_6b4d();
  return;
}


