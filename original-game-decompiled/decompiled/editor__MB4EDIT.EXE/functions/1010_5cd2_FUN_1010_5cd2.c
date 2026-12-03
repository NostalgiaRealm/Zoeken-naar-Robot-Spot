
/* ==== FUN_1010_5cd2 @ 1010:5cd2 ==== 
 * signature: undefined __stdcall16far FUN_1010_5cd2(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1010:5cd2-1010:5f0c
 */

void __stdcall16far
FUN_1010_5cd2(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_2c [10];
  undefined1 local_18 [4];
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar5 = 0x1010;
  FUN_1010_691e(*(int *)(param_1 + 7),*(undefined2 *)((int)param_1 + 0x1e),
                (int *)CONCAT22(unaff_SS,&local_c),(undefined2 *)CONCAT22(unaff_SS,&local_e));
  if (local_c == -0x6359) {
    param_7 = 2;
  }
  *(undefined2 *)((int)param_1 + 0x36) = param_7;
  *(undefined2 *)(param_1 + 0xe) = param_6;
  *(undefined2 *)((int)param_1 + 0x3a) = param_5;
  *(undefined2 *)(param_1 + 0xf) = param_4;
  *(undefined2 *)((int)param_1 + 0x3e) = param_3;
  if (*(int *)((int)param_1 + 0x46) != 0 || *(int *)(param_1 + 0x11) != 0) {
    uVar5 = 0x1008;
    FUN_1008_67b2(*(undefined2 *)(param_1 + 0x11),*(undefined2 *)((int)param_1 + 0x46));
    *(undefined2 *)((int)param_1 + 0x46) = 0;
    *(undefined2 *)(param_1 + 0x11) = 0;
  }
  if (*(int *)(param_1 + 0xe) != 0) {
    uVar6 = 0;
    uVar5 = LOADCURSOR(uVar5,0x7f02,0);
    uVar8 = CONCAT22(uVar6,uVar5);
    uVar7 = SETCURSOR();
    uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
    local_10 = (int)uVar7;
    uVar6 = 0x1010;
    iVar1 = FUN_1010_69c6(*(int *)(param_1 + 7),*(undefined2 *)((int)param_1 + 0x1e));
    if (0 < iVar1) {
      local_2c[0] = 1;
      local_2c[1] = 2;
      local_2c[2] = 3;
      local_2c[3] = 5;
      local_2c[4] = 7;
      local_2c[5] = 0xb;
      local_2c[6] = 0xd;
      local_2c[7] = 0x11;
      local_2c[8] = 0x13;
      local_2c[9] = 0x17;
      uVar6 = 0x1008;
      uVar2 = FUN_1008_67c4(iVar1 * 2);
      *(undefined2 *)(param_1 + 0x11) = uVar2;
      *(undefined2 *)((int)param_1 + 0x46) = uVar5;
      for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        *(undefined2 *)((int)param_1[0x11] + iVar4 * 2) = 0xffff;
      }
      local_a = iVar1;
      for (local_8 = 0; iVar1 = local_a, local_8 < local_a; local_8 = local_8 + 1) {
        uVar3 = FUN_1008_70cc();
        uVar6 = 0x1008;
        local_4 = FUN_1008_70a0(uVar3);
        local_4 = local_4 % iVar1;
        if (*(int *)((int)param_1[0x11] + local_4 * 2) == -1) {
          *(int *)((int)param_1[0x11] + local_4 * 2) = local_8;
        }
        else {
          local_6 = local_2c[local_8 % 10];
          uVar6 = 0x1010;
          iVar4 = FUN_1010_9372(*(undefined2 *)(param_1 + 7),*(undefined2 *)((int)param_1 + 0x1e),
                                iVar1,local_6);
          iVar1 = local_4;
          if (1 < iVar4) {
            local_6 = 1;
          }
          while (*(int *)((int)param_1[0x11] + iVar1 * 2) != -1) {
            for (iVar1 = iVar1 + local_6; local_a <= iVar1; iVar1 = iVar1 - local_a) {
            }
          }
          *(int *)((int)param_1[0x11] + iVar1 * 2) = local_8;
        }
      }
    }
    uVar5 = uVar6;
    if (local_10 != 0) {
      uVar5 = 0x1208;
      SETCURSOR(uVar6,local_10,uVar8);
    }
  }
  GETCLIENTRECT(uVar5,local_18,unaff_SS);
  FUN_1010_5f0e(param_1,param_2,local_12,local_14);
  INVALIDATERECT(0x1010,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}


