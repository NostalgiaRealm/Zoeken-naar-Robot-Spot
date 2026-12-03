
/* ==== FUN_1010_9eea @ 1010:9eea ==== 
 * signature: undefined __stdcall16far FUN_1010_9eea(undefined4 param_1, int param_2)
 * body: 1010:9eea-1010:9ff4;1010:9ff6-1010:a066;1010:a068-1010:a08e;1010:a090-1010:a098;1010:a09a-1010:a0f6;1010:a0f8-1010:a150;1010:a152-1010:a1bd
 */

void __stdcall16far FUN_1010_9eea(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  int local_12;
  int local_10;
  undefined4 local_c;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if ((*(int *)(iVar7 + 0x14a) != 0) && (*(int *)(iVar7 + 0x14e) == param_2)) {
    *(undefined2 *)(iVar7 + 0x150) = 1;
  }
  if ((((((*(int *)(iVar7 + 0x146) == 0) && (*(int *)(iVar7 + 0x148) == 0)) &&
        (*(int *)(iVar7 + 0x14a) == 0)) &&
       ((*(int *)(iVar7 + 0x152) == 0 && (*(int *)(iVar7 + 0x154) == 0)))) &&
      ((*(int *)(iVar7 + 0x156) == 0 &&
       ((*(int *)(iVar7 + 0x15c) == 0 && (*(int *)(iVar7 + 0x168) == 0)))))) &&
     ((*(int *)(iVar7 + 0x15e) == 0 &&
      ((*(int *)(iVar7 + 0x164) == 0 && (*(int *)(iVar7 + 0x16c) == 0)))))) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (!bVar5) {
    if (*(int *)(iVar7 + 0x14e) == param_2) {
      *(undefined2 *)(iVar7 + 0x1e0) = 0;
      if ((*(int *)(iVar7 + 0x1e2) != 0) && (*(int *)(iVar7 + 0x174) == 0)) {
        *(undefined2 *)(iVar7 + 0x1e2) = 0;
        INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(iVar7 + 0x14));
      }
      local_10 = iVar7 + 0x28c;
      local_c = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0x6ec));
      local_12 = 5;
      do {
        *local_c = -1;
        iVar2 = 0;
        iVar6 = local_10;
        do {
          if ((*(int *)(iVar6 + 8) == 9) && (*(int *)(iVar6 + 6) != 0)) {
            *local_c = iVar2;
            break;
          }
          iVar6 = iVar6 + 0x1c;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 8);
        local_10 = local_10 + 0xe0;
        local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
        local_12 = local_12 + -1;
      } while (local_12 != 0);
      iVar2 = param_2 + -1;
      if (iVar2 < param_2) {
        piVar1 = (int *)(iVar2 * 2 + iVar7 + 0x6ec);
        do {
          if (*piVar1 != -1) {
            bVar5 = false;
            goto LAB_1010_a01f;
          }
          piVar1 = piVar1 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_2);
      }
      bVar5 = true;
LAB_1010_a01f:
      if (!bVar5) {
        *(undefined2 *)(iVar7 + 0x168) = 1;
        *(undefined2 *)(iVar7 + 0x16a) = 0;
        FUN_1018_ea10(param_1,0xf);
      }
      *(int *)(iVar7 + 0x16c) = param_2;
      *(int *)(iVar7 + 0x16e) = param_2;
      *(undefined2 *)(iVar7 + 0x172) = 0;
      *(undefined2 *)(iVar7 + 0x170) = 1;
      *(undefined2 *)(iVar7 + 0x710) = 1;
      *(int *)(iVar7 + 0x70e) = param_2;
      return;
    }
    *(undefined2 *)(iVar7 + 0x14a) = 1;
    *(uint *)(iVar7 + 0x14c) = (uint)(param_2 <= *(int *)(iVar7 + 0x14e));
    if (*(int *)(iVar7 + 0x14e) < param_2) {
      iVar2 = *(int *)0x9492 - *(int *)0x94e6;
    }
    else {
      iVar2 = *(int *)0x948e - *(int *)0x949a;
    }
    iVar6 = (uint)(param_2 <= *(int *)(iVar7 + 0x14e)) * 0xc;
    local_4 = *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x1f + iVar6) -
              *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x1b + iVar6);
    if (param_2 <= *(int *)(iVar7 + 0x14e)) {
      local_4 = -local_4;
    }
    uVar4 = *(undefined2 *)(param_2 * 0xc + -0x739a);
    uVar3 = uVar4;
    if (*(int *)(iVar7 + 0x14e) < param_2) {
      uVar3 = 0;
    }
    if (param_2 <= *(int *)(iVar7 + 0x14e)) {
      uVar4 = 0x280;
    }
    FUN_1018_e844(param_1,2);
    FUN_1018_eba6(param_1,0x1b8,uVar4,0,uVar3,0,local_4,0,0,0,0,0,0,
                  (*(int *)(*(int *)(iVar7 + 0x14e) * 0xc + -0x739a) - *(int *)0x8c8a) + iVar2,0,
                  *(int *)(iVar7 + 0x14c));
    *(int *)(iVar7 + 0x14e) = param_2;
  }
  return;
}


