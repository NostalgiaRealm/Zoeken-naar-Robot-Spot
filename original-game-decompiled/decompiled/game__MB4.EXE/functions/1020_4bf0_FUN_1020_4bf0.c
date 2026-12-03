
/* ==== FUN_1020_4bf0 @ 1020:4bf0 ==== 
 * signature: undefined __stdcall16far FUN_1020_4bf0(int param_1, undefined2 param_2)
 * body: 1020:4bf0-1020:4cc8
 */

void __stdcall16far FUN_1020_4bf0(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  
  puVar6 = (undefined2 *)(param_1 + 0x90);
  for (iVar3 = 0x114; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0x9ca4;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0xffff;
  uVar7 = FUN_1020_3ef4(CONCAT22(param_2,param_1),32000);
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  *(int *)(param_1 + 0x88) = (int)uVar7 + 1;
  *(undefined2 *)(param_1 + 0x86) = 0xffff;
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x88);
  if (*(int *)(param_1 + 0x8e) != 0 || *(int *)(param_1 + 0x8c) != 0) {
    FUN_1008_8682(*(undefined2 *)(param_1 + 0x8c),*(undefined2 *)(param_1 + 0x8e));
  }
  iVar3 = *(int *)(param_1 + 0x88);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  uVar2 = FUN_1008_8694(iVar3 * 2);
  *(undefined2 *)(param_1 + 0x8c) = uVar2;
  *(undefined2 *)(param_1 + 0x8e) = uVar4;
  if (0 < *(int *)(param_1 + 0x88)) {
    iVar5 = 0;
    iVar3 = 0;
    do {
      *(undefined2 *)(iVar5 + (int)*(undefined4 *)(param_1 + 0x8c)) = 1;
      iVar5 = iVar5 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x88));
  }
  return;
}


