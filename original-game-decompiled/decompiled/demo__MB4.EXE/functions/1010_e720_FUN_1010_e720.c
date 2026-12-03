
/* ==== FUN_1010_e720 @ 1010:e720 ==== 
 * signature: undefined __stdcall16far FUN_1010_e720(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:e720-1010:e77a;1010:e77c-1010:e82a;1010:e82c-1010:e886;1010:e888-1010:e955
 */

void __stdcall16far
FUN_1010_e720(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  undefined2 local_10 [7];
  
  FUN_1018_b07c(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x130) != 0) {
    local_10[0] = 0x9ca4;
    local_10[1] = 0x9ca5;
    local_10[2] = 0x9ca6;
    local_10[3] = 0x9ca7;
    local_10[4] = 0x9ca8;
    local_10[5] = 0x9ca9;
    local_10[6] = 0x9caa;
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      uVar1 = FUN_1008_a516();
      *(undefined2 *)(param_1 + 0x348) = local_10[(int)uVar1 % 7];
    }
    else {
      *(undefined2 *)(param_1 + 0x348) = *(undefined2 *)(param_1 + 0x98);
    }
  }
  if ((((*(int *)(param_1 + 0x130) == 0) && (*(int *)(param_1 + 0x12e) == 0)) ||
      (*(int *)(param_1 + 0x146) != 0)) || (*(int *)(param_1 + 0x54) == 0)) {
    if ((((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) ||
        (*(int *)(param_1 + 0x13e) != 0)) &&
       ((*(int *)(param_1 + 0x146) == 0 && (*(int *)(param_1 + 0x224) == 0)))) {
      if (*(int *)(param_1 + 0x98) == -0x6355) {
        uVar2 = 1;
      }
      else {
        uVar2 = *(undefined2 *)(param_1 + 0xa8);
      }
      FUN_1018_e3f2(CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),uVar2,
                    *(undefined2 *)(param_1 + 0x348),*(int *)(param_1 + 0x96) + 0x6353);
    }
    if (((((*(int *)(param_1 + 0x130) == 0) && (*(int *)(param_1 + 0x12e) == 0)) &&
         (*(int *)(param_1 + 0x13e) == 0)) &&
        ((*(int *)(param_1 + 0x13a) == 0 && (*(int *)(param_1 + 0x13c) == 0)))) &&
       (*(int *)(param_1 + 0x142) == 0)) {
      return;
    }
    if (*(int *)(param_1 + 0x146) != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x224) != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x172) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x1c8) != 0) {
      return;
    }
    uVar2 = 0x1018;
    FUN_1018_07a4(param_1,param_2);
  }
  else {
    *(undefined2 *)(param_1 + 0x1ba) = 0;
    *(undefined2 *)(param_1 + 0x1be) = 0xffff;
    *(undefined2 *)(param_1 + 0x1c2) = 0;
    *(undefined2 *)(param_1 + 0x1c4) = 0;
    *(undefined2 *)(param_1 + 0x1c6) = 0;
    *(undefined2 *)(param_1 + 0x224) = 0;
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined2 *)(param_1 + 0x50) = 0;
    FUN_1018_c4f0(param_1,param_2,0,0);
    *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_1 + 0x1ba);
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x1be);
    FUN_1018_c52c(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      uVar2 = 1;
    }
    else {
      uVar2 = *(undefined2 *)(param_1 + 0xa8);
    }
    FUN_1018_e3f2(CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),uVar2,
                  *(undefined2 *)(param_1 + 0x348),*(int *)(param_1 + 0x96) + 0x6353);
    *(undefined2 *)(param_1 + 0x224) = 0;
    *(undefined2 *)(param_1 + 0x228) = 0;
    piVar3 = (int *)&DAT_1048_0af4;
    do {
      FUN_1018_c110(CONCAT22(param_2,param_1),*piVar3);
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3 = piVar3 + 4;
    } while (piVar3 < (int *)0xb6c);
    uVar2 = 0x1010;
    FUN_1010_eb0c(param_1,param_2);
  }
  INVALIDATERECT(uVar2,1,0,0,*(undefined2 *)(param_1 + 0x14));
  return;
}


