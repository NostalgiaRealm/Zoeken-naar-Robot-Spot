
/* ==== FUN_1018_c6de @ 1018:c6de ==== 
 * signature: undefined __stdcall16far FUN_1018_c6de(undefined4 param_1)
 * body: 1018:c6de-1018:c708;1018:c70a-1018:c7e2
 */

void __stdcall16far FUN_1018_c6de(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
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
  lVar5 = FUN_1008_2e7a(uVar1);
  uStack_12 = (undefined2)((ulong)lVar5 >> 0x10);
  local_14 = (int)lVar5;
  if (lVar5 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(int *)(local_14 + 4);
  }
  local_c = local_4;
  local_10 = FUN_1008_3356(local_14,uStack_12,0,(int)param_1 + 0x28,param_1._2_2_);
  puVar4 = (undefined2 *)0x1590;
  REALIZEPALETTE((undefined2 *)&DAT_1048_1008,*(undefined2 *)(local_14 + 4),uVar6);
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
      UPDATEANIMZONE(puVar4,uVar6);
      puVar4 = (undefined2 *)0x1590;
      local_4 = GETLASTWANIMERROR(uVar6,iVar7,0x1590);
      lVar5 = local_10;
      if (local_4 != 0) {
        _WSPRINTF(0x1590,local_64);
        FUN_1008_20a6();
        puVar4 = (undefined2 *)0x1000;
        FUN_1000_80d2();
        lVar5 = local_10;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)param_1 + 0x32));
  }
  local_10._2_2_ = (int)((ulong)lVar5 >> 0x10);
  local_10._0_2_ = (int)lVar5;
  if (lVar5 != 0) {
    puVar4 = (undefined2 *)&DAT_1048_1008;
    FUN_1008_3356(local_14,uStack_12,1,(int)local_10,local_10._2_2_);
    local_10 = lVar5;
    lVar5 = local_10;
  }
  local_10 = lVar5;
  RELEASEDC(puVar4,*(undefined2 *)(local_14 + 4));
  return;
}


