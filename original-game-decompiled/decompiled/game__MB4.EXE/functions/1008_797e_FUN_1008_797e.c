
/* ==== FUN_1008_797e @ 1008:797e ==== 
 * signature: undefined __stdcall16near FUN_1008_797e(void)
 * body: 1008:797e-1008:79dc
 */

void FUN_1008_797e(void)

{
  char cVar1;
  byte bVar2;
  int unaff_BP;
  int iVar3;
  char *in_stack_00000008;
  undefined2 uVar4;
  
  iVar3 = unaff_BP + 1;
  uVar4 = 0x1048;
  FUN_1008_674c();
  cVar1 = *in_stack_00000008;
  if (cVar1 == '\0') {
    FUN_1008_7e69();
    return;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((byte)(cVar1 - 0x20U) + 0x8168) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x100879cb */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)
             ((char)(*(byte *)(ulong)((byte)(bVar2 * '\b') + 0x8168) >> 4) * 2 + 0x796e))
            (cVar1,uVar4,iVar3);
  return;
}


