
/* ==== FUN_1010_5f0e @ 1010:5f0e ==== 
 * signature: undefined __stdcall16far FUN_1010_5f0e(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1010:5f0e-1010:60fd
 */

/* WARNING: Removing unreachable block (ram,0x10106064) */

void __stdcall16far FUN_1010_5f0e(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int *piVar6;
  long lVar7;
  undefined1 local_40 [20];
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  undefined4 local_6;
  
  uVar2 = GETDC();
  uVar5 = FUN_1008_0336(uVar2);
  uStack_a = (undefined2)((ulong)uVar5 >> 0x10);
  piVar6 = FUN_1010_6bf4(*(undefined2 *)(param_1 + 7),*(undefined2 *)((int)param_1 + 0x1e),
                         *(int *)((int)param_1 + 0x36),(int)uVar5,uStack_a,
                         (int *)CONCAT22(unaff_SS,&local_18));
  local_14._0_2_ = *piVar6;
  local_14._2_2_ = ((int *)piVar6)[1];
  local_10 = (int)local_14;
  local_e = local_14._2_2_;
  local_6._0_2_ = (int)local_14;
  local_6._2_2_ = local_14._2_2_;
  local_8 = FUN_1010_69c6(*(int *)(param_1 + 7),*(undefined2 *)((int)param_1 + 0x1e));
  _WSPRINTF(0x1010,local_40);
  local_6._2_2_ = LSTRLEN(0x1208,local_40);
  local_1c = GETTEXTEXTENT(0x1208,local_6._2_2_,local_40,unaff_SS);
  local_18 = local_1c;
  local_20 = GETTEXTEXTENT();
  local_e = local_e + ((-(uint)(*(int *)((int)param_1 + 0x36) == 0) & 1) + 1) *
                      (int)((ulong)local_20 >> 0x10);
  local_26 = (local_e * 3) / 2;
  if (local_26 < param_3) {
    local_26 = param_3;
  }
  local_10 = local_10 + (int)local_20 * 2 + (int)local_1c;
  iVar3 = (local_10 * 3) / 2;
  if (iVar3 < param_4) {
    iVar3 = param_4;
  }
  iVar4 = iVar3 / local_10;
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  *(int *)(param_1 + 0x10) = iVar4;
  lVar1 = (long)local_e * (long)local_8;
  local_c = (int)uVar5;
  local_14 = local_20;
  while( true ) {
    local_6._2_2_ = (uint)((ulong)lVar1 >> 0x10);
    lVar7 = FUN_1008_7546((uint)lVar1,local_6._2_2_,*(uint *)(param_1 + 0x10),
                          (int)*(uint *)(param_1 + 0x10) >> 0xf);
    local_6 = lVar1;
    if (lVar7 < 0x7d01) break;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    lVar1 = local_6;
  }
  iVar4 = (*(int *)(param_1 + 0x10) + local_8 + -1) / *(int *)(param_1 + 0x10);
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  *(int *)((int)param_1 + 0x42) = iVar4;
  local_24 = *(int *)(param_1 + 0x10) * local_10;
  local_22 = *(int *)((int)param_1 + 0x42) * local_e;
  local_28 = (int)(iVar3 + (iVar3 >> 0xf & 3U)) >> 2;
  local_26 = local_26 / 2;
  local_2c = local_10;
  local_2a = local_e;
  FUN_1008_36cc((undefined4 *)CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,&local_2c),
                (int *)CONCAT22(unaff_SS,&local_28),local_24,local_22,1);
  RELEASEDC(0x1008,*(undefined2 *)(local_c + 4));
  return;
}


