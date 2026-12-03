
/* ==== FUN_1000_021e @ 1000:021e ==== 
 * signature: undefined __cdecl16near FUN_1000_021e(void)
 * body: 1000:021e-1000:0285
 */

void __cdecl16near FUN_1000_021e(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  uVar9 = GETDOSENVIRONMENT();
  iVar6 = (int)((ulong)uVar9 >> 0x10);
  if ((int)uVar9 != 0) {
    iVar6 = (int)uVar9;
  }
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  iVar5 = -1;
  if (iVar6 != 0) {
    cVar2 = *(char *)0x0;
    while (cVar2 != '\0') {
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    }
  }
  pcVar3 = (char *)FUN_1000_02c2();
  puVar4 = (undefined2 *)FUN_1000_02c2();
  pcVar8 = (char *)0x0;
  DAT_1008_005a = puVar4;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar4 = pcVar3;
    puVar4 = puVar4 + 1;
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
      *pcVar1 = cVar2;
    } while (cVar2 != '\0');
  }
  *puVar4 = 0;
  return;
}


