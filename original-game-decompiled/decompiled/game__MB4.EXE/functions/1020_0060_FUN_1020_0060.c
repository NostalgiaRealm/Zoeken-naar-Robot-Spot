
/* ==== FUN_1020_0060 @ 1020:0060 ==== 
 * signature: undefined __stdcall16far FUN_1020_0060(undefined4 param_1)
 * body: 1020:0060-1020:008a;1020:008c-1020:0164
 */

void __stdcall16far FUN_1020_0060(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  long lVar5;
  undefined2 uVar6;
  int iVar7;
  undefined1 local_64 [80];
  int local_14;
  undefined2 uStack_12;
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  undefined2 *local_8;
  int local_6;
  int local_4;
  
  uVar6 = *(undefined2 *)((int)param_1 + 0x14);
  uVar1 = GETDC();
  lVar5 = FUN_1008_2e34(uVar1);
  uStack_12 = (undefined2)((ulong)lVar5 >> 0x10);
  local_14 = (int)lVar5;
  if (lVar5 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(int *)(local_14 + 4);
  }
  local_c = local_4;
  local_10 = FUN_1008_3310(local_14,uStack_12,0,(int)param_1 + 0x28,param_1._2_2_);
  uVar4 = 0x1578;
  REALIZEPALETTE(0x1008,*(undefined2 *)(local_14 + 4),uVar6);
  local_a = 0;
  lVar5 = local_10;
  if (0 < *(int *)((int)param_1 + 0x32)) {
    puVar3 = (undefined2 *)((int)param_1 + 0x34);
    local_6 = param_1._2_2_;
    iVar2 = 0;
    local_8 = puVar3;
    do {
      uVar6 = *puVar3;
      iVar7 = local_c;
      local_10 = lVar5;
      UPDATEANIMZONE(uVar4,uVar6);
      uVar4 = 0x1578;
      local_4 = GETLASTWANIMERROR(uVar6,iVar7,0x1578);
      lVar5 = local_10;
      if (local_4 != 0) {
        _WSPRINTF(0x1578,local_64);
        FUN_1008_2060();
        uVar4 = 0x1000;
        FUN_1000_807e();
        lVar5 = local_10;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)param_1 + 0x32));
  }
  local_10._2_2_ = (int)((ulong)lVar5 >> 0x10);
  local_10._0_2_ = (int)lVar5;
  if (lVar5 != 0) {
    uVar4 = 0x1008;
    FUN_1008_3310(local_14,uStack_12,1,(int)local_10,local_10._2_2_);
    local_10 = lVar5;
    lVar5 = local_10;
  }
  local_10 = lVar5;
  RELEASEDC(uVar4,*(undefined2 *)(local_14 + 4));
  return;
}


