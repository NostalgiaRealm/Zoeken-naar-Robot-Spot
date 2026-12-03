
/* ==== FUN_1008_aae8 @ 1008:aae8 ==== 
 * signature: undefined __stdcall16near FUN_1008_aae8(void)
 * body: 1008:aae8-1008:ab16
 */

/* WARNING: Removing unreachable block (ram,0x1008ab02) */

void FUN_1008_aae8(void)

{
  code *pcVar1;
  undefined2 in_CX;
  int unaff_BP;
  bool bVar2;
  undefined2 *in_stack_00000008;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((undefined2 *)&DAT_1048_1048,unaff_BP + 1);
  if (!bVar2) {
    *in_stack_00000008 = in_CX;
  }
  FUN_1008_6b4d();
  return;
}


