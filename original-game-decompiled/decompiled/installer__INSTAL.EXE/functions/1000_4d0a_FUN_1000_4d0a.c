
/* ==== FUN_1000_4d0a @ 1000:4d0a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4d0a(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined4 param_5)
 * body: 1000:4d0a-1000:4e39
 */

undefined2 __stdcall16far
FUN_1000_4d0a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4,long param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  uint local_a;
  
  if (param_5 == 0) {
    return 0;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_4 == 1) {
    *(undefined2 *)((int)param_5 + 0x1a) = 0;
  }
  else {
    if (*(int *)((int)param_5 + 0x18) == 0 && *(int *)((int)param_5 + 0x16) == 0)
    goto LAB_1000_4db2;
    piVar1 = (int *)*(undefined4 *)((int)param_5 + 0x16);
    iVar2 = *piVar1;
    iVar3 = ((int *)piVar1)[1];
    if (iVar3 != 0 || iVar2 != 0) {
      LSTRCPY(unaff_CS,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6),param_2);
      uVar5 = *(undefined2 *)(iVar2 + 10);
      *param_1 = *(undefined2 *)(iVar2 + 8);
      ((undefined2 *)param_1)[1] = uVar5;
      *(int *)((int)param_5 + 0x16) = iVar2;
      *(int *)((int)param_5 + 0x18) = iVar3;
      return 1;
    }
    *(int *)((int)param_5 + 0x1a) = *(int *)((int)param_5 + 0x1a) + 1;
  }
  *(undefined2 *)((int)param_5 + 0x18) = 0;
  *(undefined2 *)((int)param_5 + 0x16) = 0;
LAB_1000_4db2:
  local_a = *(uint *)((int)param_5 + 0x1a);
  while( true ) {
    if (*(uint *)((int)param_5 + 8) <= local_a) {
      *(uint *)((int)param_5 + 0x1a) = local_a;
      return 0;
    }
    iVar3 = local_a * 4;
    iVar2 = (int)param_5 + 0x1c;
    if (*(int *)(iVar2 + iVar3 + 2) != 0 || *(int *)(iVar2 + iVar3) != 0) break;
    local_a = local_a + 1;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + iVar3) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar2 + iVar3);
  *(int *)((int)param_5 + 0x16) = iVar2;
  *(undefined2 *)((int)param_5 + 0x18) = uVar5;
  LSTRCPY(unaff_CS,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6),param_2);
  uVar6 = (undefined2)((ulong)*(undefined4 *)((int)param_5 + 0x16) >> 0x10);
  iVar2 = (int)*(undefined4 *)((int)param_5 + 0x16);
  uVar5 = *(undefined2 *)(iVar2 + 10);
  *param_1 = *(undefined2 *)(iVar2 + 8);
  ((undefined2 *)param_1)[1] = uVar5;
  *(uint *)((int)param_5 + 0x1a) = local_a;
  return 1;
}


