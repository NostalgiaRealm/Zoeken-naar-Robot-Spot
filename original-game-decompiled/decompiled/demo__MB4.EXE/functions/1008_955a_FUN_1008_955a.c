
/* ==== FUN_1008_955a @ 1008:955a ==== 
 * signature: uint __cdecl16far FUN_1008_955a(int * param_1)
 * body: 1008:955a-1008:9895;1008:9898-1008:98a4
 */

uint __cdecl16far FUN_1008_955a(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int unaff_BP;
  uint uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  undefined4 local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  uint uStack_6;
  undefined2 *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (undefined2 *)&DAT_1048_1048;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  piVar7 = (int *)param_1;
  uVar4 = piVar7[5];
  iVar6 = (int)uVar4 >> 0xf;
  if (((-1 < iVar6) && (((int)uVar4 < 0 || (0x44 < uVar4)))) &&
     ((iVar6 < 0 || ((-1 < (int)uVar4 && (uVar4 < 0x8c)))))) {
    uVar3 = piVar7[4] / 0xc;
    local_c._0_2_ = uVar4 + uVar3;
    local_c._2_2_ = iVar6 + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar4,uVar3);
    iVar6 = piVar7[4] % 0xc;
    piVar7[4] = iVar6;
    if (iVar6 < 0) {
      piVar7[4] = iVar6 + 0xc;
      bVar10 = (uint)local_c == 0;
      local_c._0_2_ = (uint)local_c - 1;
      local_c._2_2_ = local_c._2_2_ - (uint)bVar10;
    }
    if (((-1 < local_c._2_2_) && ((0 < local_c._2_2_ || (0x44 < (uint)local_c)))) &&
       ((local_c._2_2_ < 0 || ((local_c._2_2_ < 1 && ((uint)local_c < 0x8c)))))) {
      local_10._0_2_ = *(uint *)(piVar7[4] * 2 + -0x7d12);
      local_10._2_2_ = (int)(uint)local_10 >> 0xf;
      if ((((uint)local_c & 3) == 0) && (1 < piVar7[4])) {
        bVar10 = 0xfffe < (uint)local_10;
        local_10._0_2_ = (uint)local_10 + 1;
        local_10._2_2_ = local_10._2_2_ + (uint)bVar10;
      }
      FUN_1008_921e();
      local_14 = FUN_1008_acf2(DAT_1048_831e,DAT_1048_8320,0xe10,0);
      iVar13 = 0;
      uVar12 = 0x3c;
      lVar11 = FUN_1008_acc0((uint)local_c,local_c._2_2_,0x16d,0);
      local_18 = FUN_1008_ac26(DAT_1048_831e,DAT_1048_8320,0xe10,0);
      lVar11 = lVar11 + piVar7[3] + CONCAT22(local_10._2_2_,(uint)local_10);
      uVar4 = (uint)lVar11;
      uVar3 = uVar4 + 0x9c21;
      uVar8 = (uint)local_c - 1 & 0xfffc;
      uVar5 = uVar3 * 4 + uVar8;
      iVar6 = ((((int)((ulong)lVar11 >> 0x10) - (uint)(uVar4 < 0x63df)) * 2 |
               (uint)CARRY2(uVar3,uVar3)) << 1 | (uint)CARRY2(uVar3 * 2,uVar3 * 2)) +
              (local_c._2_2_ - (uint)((uint)local_c == 0)) + (uint)CARRY2(uVar3 * 4,uVar8);
      uVar4 = piVar7[2];
      local_18 = local_18 +
                 CONCAT22((((iVar6 * 2 | (uint)CARRY2(uVar5,uVar5)) + iVar6 +
                           (uint)CARRY2(uVar5 * 2,uVar5)) * 2 | (uint)CARRY2(uVar5 * 3,uVar5 * 3)) +
                          ((int)uVar4 >> 0xf) + (uint)CARRY2(uVar5 * 6,uVar4),uVar5 * 6 + uVar4);
      local_c = FUN_1008_acc0((uint)local_18,(int)((ulong)local_18 >> 0x10),uVar12,iVar13);
      lVar11 = FUN_1008_ac26((uint)local_c,(uint)((ulong)local_c >> 0x10),(uint)local_18,
                             (uint)((ulong)local_18 >> 0x10));
      if (lVar11 == 0x3c) {
        iVar6 = piVar7[1];
        local_10 = local_c + iVar6;
        if ((((local_c < 0) || (iVar6 < 0)) || (-1 < local_10)) &&
           (((-1 < local_c || (-1 < iVar6)) || (local_10 < 0)))) {
          lVar11 = FUN_1008_ac26((uint)local_14,(uint)((ulong)local_14 >> 0x10),0x3c,0);
          local_18 = lVar11 + local_10;
          if (((local_10 < 0) || (lVar11 < 0)) || (-1 < local_18)) {
            if (local_10 < 0) {
              lVar11 = FUN_1008_ac26((uint)local_14,(uint)((ulong)local_14 >> 0x10),0x3c,0);
              if ((lVar11 < 0) && (-1 < local_18)) {
                return 0xffff;
              }
            }
            FUN_1008_ac04((uint *)CONCAT22(unaff_SS,&local_14),0x3c,0);
            lVar11 = FUN_1008_acc0((uint)local_18,local_18._2_2_,0x3c,0);
            local_c = lVar11;
            lVar11 = FUN_1008_ac26((uint)lVar11,(uint)((ulong)lVar11 >> 0x10),(uint)local_18,
                                   local_18._2_2_);
            if (lVar11 == 0x3c) {
              iVar6 = *param_1;
              local_10 = local_c + iVar6;
              if ((((local_c < 0) || (iVar6 < 0)) || (-1 < local_10)) &&
                 (((-1 < local_c || (-1 < iVar6)) || (local_10 < 0)))) {
                local_18 = local_14 + local_10;
                uVar4 = (uint)((ulong)local_18 >> 0x10);
                if ((((local_10 < 0) || (local_14 < 0)) || (-1 < local_18)) &&
                   ((((-1 < local_10 || (-1 < local_14)) || (local_18 < 0)) && (-1 < local_18)))) {
                  local_8 = FUN_1008_905e((uint *)CONCAT22(unaff_SS,&local_18));
                  uVar3 = uVar4 | (uint)local_8;
                  if (uVar3 != 0) {
                    uStack_6 = uVar4;
                    if ((0 < piVar7[8]) || ((piVar7[8] < 0 && (0 < local_8[8])))) {
                      bVar10 = (uint)local_18 < 0xe10;
                      local_18._0_2_ = (uint)local_18 - 0xe10;
                      local_18._2_2_ = local_18._2_2_ - bVar10;
                      if ((int)local_18._2_2_ < 0) {
                        return 0xffff;
                      }
                      local_8 = FUN_1008_905e((uint *)CONCAT22(unaff_SS,&local_18));
                      uStack_6 = uVar3;
                    }
                    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
                      piVar2 = piVar7;
                      piVar7 = piVar7 + 1;
                      piVar1 = local_8;
                      local_8 = local_8 + 1;
                      *piVar2 = *piVar1;
                    }
                    return (uint)local_18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffff;
}


