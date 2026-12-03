
/* ==== FUN_1010_dea8 @ 1010:dea8 ==== 
 * signature: undefined __stdcall16far FUN_1010_dea8(int param_1, int param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:dea8-1010:df02;1010:df04-1010:e086;1010:e088-1010:e147
 */

void __stdcall16far FUN_1010_dea8(int param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  int local_10 [7];
  
  uVar6 = 0x1018;
  FUN_1018_d9fe(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x130) != 0) {
    local_10[0] = -0x635c;
    local_10[1] = 0x9ca5;
    local_10[2] = 0x9ca6;
    local_10[3] = 0x9ca7;
    local_10[4] = -0x6358;
    local_10[5] = -0x6357;
    local_10[6] = 0x9caa;
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      uVar6 = 0x1008;
      uVar1 = FUN_1008_a3e2();
      *(int *)(param_1 + 0x30e) = local_10[(int)uVar1 % 7];
    }
    else {
      *(undefined2 *)(param_1 + 0x30e) = *(undefined2 *)(param_1 + 0x98);
    }
  }
  if (((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) &&
     (*(int *)(param_1 + 0x54) != 0)) {
    if (*(int *)(param_1 + 0x148) != 0) {
      uVar1 = GETDC(uVar6,*(undefined2 *)(param_1 + 0x14));
      puVar7 = (undefined4 *)FUN_1008_2e34(uVar1);
      local_10[6] = (int)((ulong)puVar7 >> 0x10);
      FUN_1018_0608(param_1,param_2,(undefined4 *)puVar7,local_10[6]);
      RELEASEDC();
    }
    *(undefined2 *)(param_1 + 0x210) = 0;
    *(undefined2 *)(param_1 + 0x2f2) = 0;
    *(undefined2 *)(param_1 + 0x212) = 0;
    *(undefined2 *)(param_1 + 0x214) = 0;
    *(undefined2 *)(param_1 + 0x220) = 0;
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined2 *)(param_1 + 0x50) = 0;
    *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_1 + 0x2f2);
    FUN_1018_ee72(param_1,param_2,*(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x52));
    FUN_1018_eeae(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
    *(undefined2 *)(param_1 + 0x220) = 0;
    iVar5 = 0;
    *(undefined2 *)(param_1 + 0x224) = 0;
    local_10[5] = 0x716;
    local_10[6] = 0x1048;
    iVar4 = local_10[5];
    if (0 < *(int *)(param_1 + 0x2f2)) {
      iVar4 = 0x716;
      do {
        *(undefined2 *)(iVar4 + 6) = 1;
        *(undefined2 *)(iVar4 + 8) = 0;
        *(int *)(iVar4 + 10) = iVar5;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar5 < *(int *)(param_1 + 0x2f2));
    }
    if (iVar5 < 0x1e) {
      iVar3 = 0x1e - iVar5;
      do {
        *(undefined2 *)(iVar4 + 6) = 0;
        *(undefined2 *)(iVar4 + 8) = 0;
        iVar4 = iVar4 + 0xc;
        iVar3 = iVar3 + -1;
        local_10[4] = iVar5;
      } while (iVar3 != 0);
    }
    FUN_1020_0000(param_1,param_2);
    FUN_1010_ed42(param_1,param_2);
  }
  if ((((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) ||
      (*(int *)(param_1 + 0x13e) != 0)) && (*(int *)(param_1 + 0x220) == 0)) {
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      uVar6 = 1;
    }
    else {
      uVar6 = *(undefined2 *)(param_1 + 0xa8);
    }
    FUN_1020_1d74(CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),uVar6,
                  *(undefined2 *)(param_1 + 0x30e),*(int *)(param_1 + 0x96) + 0x6353);
  }
  if ((((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) ||
      ((*(int *)(param_1 + 0x13e) != 0 ||
       (((*(int *)(param_1 + 0x13a) != 0 || (*(int *)(param_1 + 0x13c) != 0)) ||
        (*(int *)(param_1 + 0x142) != 0)))))) &&
     ((*(int *)(param_1 + 0x148) != 0 && (*(int *)(param_1 + 0x218) == 0)))) {
    uVar1 = GETDC();
    puVar7 = (undefined4 *)FUN_1008_2e34(uVar1);
    uVar6 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar2 = (undefined4 *)puVar7;
    local_10[6] = uVar6;
    FUN_1018_0608(param_1,param_2,puVar2,uVar6);
    FUN_1018_0730(CONCAT22(param_2,param_1));
    FUN_1018_0144(CONCAT22(param_2,param_1),1,puVar2,uVar6);
    RELEASEDC(0x1018,*(undefined2 *)(puVar2 + 1));
  }
  return;
}


