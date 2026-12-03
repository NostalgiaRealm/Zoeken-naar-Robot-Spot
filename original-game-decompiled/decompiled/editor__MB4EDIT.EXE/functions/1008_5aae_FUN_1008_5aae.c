
/* ==== FUN_1008_5aae @ 1008:5aae ==== 
 * signature: undefined __stdcall16near FUN_1008_5aae(void)
 * body: 1008:5aae-1008:5b0c
 */

void FUN_1008_5aae(void)

{
  char cVar1;
  byte bVar2;
  int unaff_BP;
  int iVar3;
  char *in_stack_00000008;
  undefined2 uVar4;
  
  iVar3 = unaff_BP + 1;
  uVar4 = 0x1018;
  FUN_1008_487c();
  cVar1 = *in_stack_00000008;
  if (cVar1 == '\0') {
    FUN_1008_5f99();
    return;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((byte)(cVar1 - 0x20U) + 0x5da) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x10085afb */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)
             ((char)(*(byte *)(ulong)((byte)(bVar2 * '\b') + 0x5da) >> 4) * 2 + 0x5a9e))
            (cVar1,uVar4,iVar3);
  return;
}


