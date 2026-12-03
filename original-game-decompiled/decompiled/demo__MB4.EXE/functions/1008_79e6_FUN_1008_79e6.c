
/* ==== FUN_1008_79e6 @ 1008:79e6 ==== 
 * signature: undefined __stdcall16near FUN_1008_79e6(void)
 * body: 1008:79e6-1008:7a44
 */

void FUN_1008_79e6(void)

{
  char cVar1;
  byte bVar2;
  int unaff_BP;
  int iVar3;
  char *in_stack_00000008;
  undefined2 *puVar4;
  
  iVar3 = unaff_BP + 1;
  puVar4 = (undefined2 *)&DAT_1048_1048;
  FUN_1008_67b4();
  cVar1 = *in_stack_00000008;
  if (cVar1 == '\0') {
    FUN_1008_7ed1();
    return;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((byte)(cVar1 - 0x20U) + 0x8138) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x10087a33 */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)
             ((char)(*(byte *)(ulong)((byte)(bVar2 * '\b') + 0x8138) >> 4) * 2 + 0x79d6))
            (cVar1,puVar4,iVar3);
  return;
}


