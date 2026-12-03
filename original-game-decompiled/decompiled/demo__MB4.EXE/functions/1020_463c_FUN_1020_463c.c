
/* ==== FUN_1020_463c @ 1020:463c ==== 
 * signature: undefined __stdcall16far FUN_1020_463c(undefined4 param_1, undefined2 * param_2)
 * body: 1020:463c-1020:46e8
 */

void __stdcall16far FUN_1020_463c(undefined4 param_1,undefined2 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = ((undefined2 *)param_2)[2];
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(int *)(iVar7 + 0x1c) == 0) {
    *(undefined2 *)(iVar7 + 0x28) = 0;
  }
  else {
    *(int *)(iVar7 + 0x28) = iVar3 + -1;
  }
  if (*(int *)(iVar7 + 0x1c) == 0) {
    *(int *)(iVar7 + 0x26) = iVar3;
  }
  else {
    *(undefined2 *)(iVar7 + 0x26) = 0xffff;
  }
  *(undefined2 *)(iVar7 + 0x24) = *(undefined2 *)(iVar7 + 0x26);
  pcVar6 = (char *)(iVar7 + 0x2c);
  pcVar8 = (char *)*param_2;
  uVar9 = ((undefined2 *)param_2)[1];
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar8 = pcVar8 + -uVar4;
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    *pcVar2 = *pcVar1;
  }
  SETWINDOWTEXT();
  INVALIDATERECT(0x1590,1,0,0,*(undefined2 *)(iVar7 + 0x14));
  return;
}


