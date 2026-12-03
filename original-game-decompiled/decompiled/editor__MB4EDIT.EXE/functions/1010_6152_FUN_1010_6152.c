
/* ==== FUN_1010_6152 @ 1010:6152 ==== 
 * signature: undefined __stdcall16far FUN_1010_6152(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:6152-1010:6401
 */

void __stdcall16far FUN_1010_6152(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int *piVar5;
  undefined1 local_44 [20];
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [2];
  int local_1c;
  int local_1a;
  undefined2 local_18;
  int local_16;
  int local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  local_18 = FUN_1008_0872(param_3,1);
  local_14 = *(int *)(param_1 + 0x1c);
  local_12 = *(undefined2 *)(param_1 + 0x1e);
  piVar5 = FUN_1010_6bf4(local_14,local_12,*(int *)(param_1 + 0x36),(undefined4 *)param_3,
                         param_3._2_2_,(int *)CONCAT22(unaff_SS,local_20));
  local_1c = *piVar5;
  local_1a = ((int *)piVar5)[1];
  local_16 = FUN_1010_69c6(local_14,local_12);
  _WSPRINTF();
  local_4 = LSTRLEN(0x1208,local_44);
  local_24 = GETTEXTEXTENT(0x1208,local_4,local_44,unaff_SS);
  uVar4 = 0x1208;
  local_28 = GETTEXTEXTENT(0x1208,1,0x344a,0x1010);
  local_c = (int)local_28;
  local_e = ((-(uint)(*(int *)(param_1 + 0x36) == 0) & 1) + 1) * (int)((ulong)local_28 >> 0x10);
  local_1c = local_1c + (int)local_24;
  local_10 = local_16 % *(int *)(param_1 + 0x40);
  for (local_a = 0; local_a < *(int *)(param_1 + 0x42); local_a = local_a + 1) {
    local_30 = 0;
    local_2e = (local_e + local_1a) * local_a;
    local_2c = *(int *)(param_1 + 0x40) * (local_c * 2 + local_1c) + local_c;
    local_2a = local_2e + local_1a;
    puVar1 = (undefined2 *)((int)*param_3 + 0x60);
    iVar2 = (*(code *)*puVar1)(uVar4,param_3);
    if (iVar2 != 0) {
      local_6 = 0;
      iVar2 = 0;
      while ((iVar2 < *(int *)(param_1 + 0x40) &&
             (((local_10 == 0 || (local_10 != iVar2)) || (*(int *)(param_1 + 0x42) - local_a != 1)))
             )) {
        local_4 = *(int *)(param_1 + 0x42) * iVar2 + local_a;
        if ((local_10 != 0) && (local_10 < iVar2)) {
          local_4 = local_4 + (local_10 - iVar2);
        }
        if ((int)local_4 < local_16) {
          local_30 = (local_c * 2 + local_1c) * iVar2 + local_c;
          local_2e = (local_e + local_1a) * local_a;
          local_2c = local_30 + local_1c;
          local_2a = local_2e + local_1a;
          puVar1 = (undefined2 *)((int)*param_3 + 0x60);
          iVar3 = (*(code *)*puVar1)(uVar4,param_3);
          if (iVar3 != 0) {
            _WSPRINTF(uVar4,local_44);
            uVar4 = LSTRLEN(0x1208,local_44);
            puVar1 = (undefined2 *)((int)*param_3 + 100);
            (*(code *)*puVar1)(0x1208,param_3,uVar4);
            local_30 = local_30 + (int)local_24;
            if (*(int *)(param_1 + 0x38) != 0) {
              local_4 = *(uint *)((int)*(undefined4 *)(param_1 + 0x44) + local_4 * 2);
            }
            if (*(int *)(param_1 + 0x3a) == 0) {
              uVar4 = 0x1010;
              FUN_1010_7688(local_14,local_12,1,*(int *)(param_1 + 0x36),local_4,&local_30,unaff_SS,
                            (undefined4 *)param_3,param_3._2_2_);
            }
            else {
              if ((*(int *)(param_1 + 0x3c) == 0) || (*(int *)(param_1 + 0x3e) == 0)) {
                local_8 = *(uint *)(param_1 + 0x3c);
              }
              else {
                local_8 = local_4 & 1;
              }
              uVar4 = 0x1010;
              FUN_1010_76f6(local_14,local_12,1,local_8,*(int *)(param_1 + 0x36),local_4,&local_30,
                            unaff_SS,(undefined4 *)param_3,param_3._2_2_);
            }
          }
        }
        iVar2 = iVar2 + 1;
      }
    }
  }
  FUN_1008_0872(param_3,local_18);
  return;
}


