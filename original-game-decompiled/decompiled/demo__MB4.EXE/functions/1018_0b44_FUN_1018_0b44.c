
/* ==== FUN_1018_0b44 @ 1018:0b44 ==== 
 * signature: undefined __stdcall16far FUN_1018_0b44(undefined4 param_1)
 * body: 1018:0b44-1018:0dea;1018:0dec-1018:0e22
 */

void __stdcall16far FUN_1018_0b44(undefined4 param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  long lVar14;
  undefined4 local_16;
  uint uStack_14;
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  int *local_6;
  int iStack_4;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  local_10 = *(int *)(*(int *)(iVar9 + 0x32e) * 0x16 + 0x9aa);
  if ((*(int *)(iVar9 + 0x32e) != 0) && (*(int *)(iVar9 + 0x32e) != 1)) {
    local_c = (int *)CONCAT22(uVar12,(int *)(iVar9 + 0x1f6));
    local_e = 3;
    do {
      iVar11 = *local_c;
      iVar7 = *(int *)(iVar11 * 8 + iVar9 + 0x1fc);
      _local_6 = CONCAT22(iVar7,local_6);
      iVar7 = FUN_1018_c034(iVar9,uVar12,local_10,iVar7);
      if (iVar7 != 0) {
        FUN_1018_c2e6(iVar9,uVar12,iStack_4,(uint *)CONCAT22(unaff_SS,&uStack_14));
        iVar11 = iVar9 + iVar11 * 8;
        *(undefined2 *)(iVar11 + 0x202) = (int)(3000 / (long)*(int *)(iVar9 + 0x4c));
        uVar13 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(iVar9 + 0x22),*(undefined2 *)(iVar9 + 0x20))
                               ,uStack_14);
        uVar6 = (undefined2)uVar13;
        uVar13 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar9 + 0x22),*(undefined2 *)(iVar9 + 0x20))
                               ,local_12);
        DISPLAYANIMOB(0x1010,(int)uVar13,uVar6);
        FUN_1018_c360();
        _local_6 = CONCAT22(iStack_4,*(undefined2 *)(iVar9 + 0x50));
        uVar3 = *(uint *)(iVar11 + 0x1fe);
        puVar1 = (uint *)(iVar9 + 0x50);
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + uVar3;
        *(int *)(iVar9 + 0x52) =
             *(int *)(iVar9 + 0x52) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar8,uVar3);
        FUN_1018_c4f0(iVar9,uVar12,*(undefined2 *)(iVar9 + 0x50),*(undefined2 *)(iVar9 + 0x52));
        lVar14 = FUN_1008_ac26(*(uint *)(iVar9 + 0x50),*(uint *)(iVar9 + 0x52),1000,0);
        if (lVar14 != (int)local_6 / 1000) {
          iVar11 = *(int *)(iVar9 + 0x1ba) + -1;
          if (iVar11 < 0) {
            iVar11 = 0;
          }
          *(int *)(iVar9 + 0x1ba) = iVar11;
          *(int *)(iVar9 + 0x60) = iVar11;
          FUN_1018_c52c(iVar9,uVar12,(undefined2 *)(iVar9 + 0x56),uVar12);
          FUN_1018_c67e(iVar9,uVar12);
        }
        FUN_1018_c110(param_1,iStack_4);
        FUN_1018_c56c(iVar9,uVar12,-0x5f95);
      }
      local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
      local_e = local_e + -1;
    } while (local_e != 0);
    local_e = 0;
  }
  if (*(int *)(iVar9 + 500) != 0) {
    piVar2 = (int *)(iVar9 + 500);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      *(undefined2 *)(iVar9 + 500) = (int)(2000 / (long)*(int *)(iVar9 + 0x4c));
      iVar11 = 0;
      piVar10 = (int *)(iVar9 + 0x1f6);
      local_6 = piVar10;
      iStack_4 = uVar12;
      while( true ) {
        piVar4 = (int *)*(undefined2 *)(*piVar10 * 8 + iVar9 + 0x1fc);
        local_c = (int *)CONCAT22(local_c._2_2_,piVar4);
        iVar7 = FUN_1018_bf7e(param_1,(int)piVar4);
        if (iVar7 == 0) break;
        piVar10 = piVar10 + 1;
        iVar11 = iVar11 + 1;
        if (2 < iVar11) {
          return;
        }
      }
      iVar11 = *(int *)((int)(int *)local_c * 0x44 + 0x3436);
      uVar6 = *(undefined2 *)((int)(int *)local_c * 0x44 + 0x3438);
      iVar7 = *(int *)(iVar11 + 6);
      iVar5 = *(int *)(iVar11 + 2);
      local_c._2_2_ = *(int *)(iVar11 + 8) - *(int *)(iVar11 + 4);
      uVar8 = FUN_1008_a516();
      local_e = (int)uVar8 % (0x281 - (iVar7 - iVar5));
      local_6 = (int *)*(int *)0x956c;
      iStack_4 = *(int *)0x9568;
      uVar8 = FUN_1008_a516();
      local_12 = (int)uVar8 % (((int)local_6 - iStack_4) + 1) + iStack_4;
      local_10 = 0;
      local_8 = 0;
      local_6 = (int *)(iVar9 + 0x1f6);
      iStack_4 = uVar12;
      do {
        iVar7 = FUN_1018_bffe(param_1);
        if (iVar7 != 0) {
          *(undefined2 *)(iVar9 + 500) = 1;
          iVar7 = 1;
          break;
        }
        local_6 = (int *)((int)local_6 + 2);
        local_8 = local_8 + 1;
        iVar7 = local_10;
      } while (local_8 < 3);
      if (iVar7 == 0) {
        FUN_1018_b8ba(param_1,local_12 - *(int *)(iVar11 + 4),local_e - *(int *)(iVar11 + 2),0,
                      (int)(int *)local_c);
      }
    }
  }
  return;
}


