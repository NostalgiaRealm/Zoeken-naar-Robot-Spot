
/* ==== FUN_1018_2226 @ 1018:2226 ==== 
 * signature: undefined __stdcall16far FUN_1018_2226(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1018:2226-1018:2280;1018:2282-1018:2330;1018:2332-1018:238c;1018:238e-1018:245b
 */

void __stdcall16far
FUN_1018_2226(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  undefined2 local_10 [7];
  
  FUN_1018_d9fe(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x130) != 0) {
    local_10[0] = 0x9ca4;
    local_10[1] = 0x9ca5;
    local_10[2] = 0x9ca6;
    local_10[3] = 0x9ca7;
    local_10[4] = 0x9ca8;
    local_10[5] = 0x9ca9;
    local_10[6] = 0x9caa;
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      uVar1 = FUN_1008_a3e2();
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
      FUN_1020_1d74(CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),uVar2,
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
    FUN_1018_3126(param_1,param_2);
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
    FUN_1018_ee72(param_1,param_2,0,0);
    *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_1 + 0x1ba);
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x1be);
    FUN_1018_eeae(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      uVar2 = 1;
    }
    else {
      uVar2 = *(undefined2 *)(param_1 + 0xa8);
    }
    FUN_1020_1d74(CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),uVar2,
                  *(undefined2 *)(param_1 + 0x348),*(int *)(param_1 + 0x96) + 0x6353);
    *(undefined2 *)(param_1 + 0x224) = 0;
    *(undefined2 *)(param_1 + 0x228) = 0;
    piVar3 = (int *)&DAT_1048_0b24;
    do {
      FUN_1018_ea92(CONCAT22(param_2,param_1),*piVar3);
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3 = piVar3 + 4;
    } while (piVar3 < (int *)0xb9c);
    FUN_1018_2612(param_1,param_2);
  }
  INVALIDATERECT(0x1018,1,0,0,*(undefined2 *)(param_1 + 0x14));
  return;
}


