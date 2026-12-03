
/* ==== FUN_1010_8942 @ 1010:8942 ==== 
 * signature: int * __stdcall16far FUN_1010_8942(undefined4 param_1)
 * body: 1010:8942-1010:8a2b
 */

int * __stdcall16far FUN_1010_8942(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_20 [5];
  int local_16 [5];
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  piVar4 = local_16;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    piVar1 = piVar4;
    piVar4 = piVar4 + 1;
    *piVar1 = 0;
  }
  piVar4 = local_20;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    piVar1 = piVar4;
    piVar4 = piVar4 + 1;
    *piVar1 = 8;
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  local_c = (*(byte *)(iVar5 + 0x6fe) & 0xfe) + 1;
  *(undefined2 *)(iVar5 + 0x17a) = 0;
  local_8 = 0;
  do {
    local_6 = 0;
    uVar3 = FUN_1008_a516();
    piVar4 = (int *)((int)uVar3 / local_c);
    iVar6 = (int)uVar3 % local_c + local_8;
    iVar2 = iVar6;
    if (0 < iVar6) {
      do {
        local_4 = iVar2;
        local_a = iVar6;
        uVar3 = FUN_1008_a516();
        iVar6 = (int)uVar3 % 5;
        piVar4 = local_20;
        if (5 - local_8 < piVar4[iVar6]) {
          *(int *)(*(int *)(iVar5 + 0x17a) * 2 + iVar5 + 0x17c) = iVar6 + 1;
          *(int *)(iVar5 + 0x17a) = *(int *)(iVar5 + 0x17a) + 1;
          local_20[iVar6] = local_20[iVar6] + -1;
          piVar4 = local_16;
          piVar4[iVar6] = 1;
        }
        local_4 = local_4 + -1;
        iVar6 = local_a;
        iVar2 = local_4;
      } while (local_4 != 0);
    }
    *(undefined2 *)(iVar5 + *(int *)(iVar5 + 0x17a) * 2 + 0x17c) = 0;
    *(int *)(iVar5 + 0x17a) = *(int *)(iVar5 + 0x17a) + 1;
    iVar6 = 0;
    do {
      if (*(int *)((int)local_16 + iVar6) == 0) {
        *(int *)((int)local_20 + iVar6) = *(int *)((int)local_20 + iVar6) + -1;
      }
      *(undefined2 *)((int)local_16 + iVar6) = 0;
      iVar6 = iVar6 + 2;
    } while (iVar6 < 10);
    local_8 = local_8 + 1;
  } while (local_8 < 5);
  return piVar4;
}


