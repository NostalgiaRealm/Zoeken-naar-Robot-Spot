
/* ==== FUN_1018_c9f6 @ 1018:c9f6 ==== 
 * signature: undefined __stdcall16far FUN_1018_c9f6(undefined4 param_1, int param_2, int param_3)
 * body: 1018:c9f6-1018:caea
 */

void __stdcall16far FUN_1018_c9f6(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined1 local_60 [80];
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  undefined2 *local_8;
  int local_6;
  int local_4;
  
  if ((*(int *)((int)param_1 + 0x144) != 0) && (*(int *)((int)param_1 + 0x48) == 0)) {
    if (param_3 == 0 && param_2 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(param_2 + 4);
    }
    local_c = local_4;
    local_10 = FUN_1008_3356(param_2,param_3,0,(int)param_1 + 0x28,param_1._2_2_);
    uVar4 = 0x1590;
    REALIZEPALETTE((undefined2 *)&DAT_1048_1008,*(undefined2 *)(param_2 + 4));
    local_a = 0;
    lVar1 = local_10;
    if (0 < *(int *)((int)param_1 + 0x32)) {
      puVar3 = (undefined2 *)((int)param_1 + 0x34);
      local_6 = param_1._2_2_;
      iVar2 = 0;
      local_8 = puVar3;
      do {
        uVar5 = *puVar3;
        iVar6 = local_c;
        local_10 = lVar1;
        REFRESHANIMZONE(uVar4,uVar5);
        uVar4 = 0x1590;
        local_4 = GETLASTWANIMERROR(uVar5,iVar6,0x1590);
        lVar1 = local_10;
        if (local_4 != 0) {
          _WSPRINTF(0x1590,local_60);
          FUN_1008_20a6();
          uVar4 = 0x1000;
          FUN_1000_80d2();
          lVar1 = local_10;
        }
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)((int)param_1 + 0x32));
    }
    local_10._2_2_ = (int)((ulong)lVar1 >> 0x10);
    local_10._0_2_ = (int)lVar1;
    if (lVar1 != 0) {
      FUN_1008_3356(param_2,param_3,1,(int)local_10,local_10._2_2_);
      local_10 = lVar1;
    }
  }
  return;
}


