
/* ==== FUN_1010_b4da @ 1010:b4da ==== 
 * signature: undefined __stdcall16far FUN_1010_b4da(int param_1, int param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:b4da-1010:b534;1010:b536-1010:b6b8;1010:b6ba-1010:b779
 */

void __stdcall16far FUN_1010_b4da(int param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  int local_10 [6];
  undefined2 *local_4;
  
  puVar7 = (undefined2 *)0x1018;
  FUN_1018_b07c(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x130) != 0) {
    local_10[0] = -0x635c;
    local_10[1] = 0x9ca5;
    local_10[2] = 0x9ca6;
    local_10[3] = 0x9ca7;
    local_10[4] = -0x6358;
    local_10[5] = -0x6357;
    local_4 = (undefined2 *)0x9caa;
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      puVar7 = (undefined2 *)&DAT_1048_1008;
      uVar1 = FUN_1008_a516();
      *(int *)(param_1 + 0x30e) = local_10[(int)uVar1 % 7];
    }
    else {
      *(undefined2 *)(param_1 + 0x30e) = *(undefined2 *)(param_1 + 0x98);
    }
  }
  if (((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) &&
     (*(int *)(param_1 + 0x54) != 0)) {
    if (*(int *)(param_1 + 0x148) != 0) {
      uVar1 = GETDC(puVar7,*(undefined2 *)(param_1 + 0x14));
      puVar8 = (undefined4 *)FUN_1008_2e7a(uVar1);
      local_4 = (undefined2 *)((ulong)puVar8 >> 0x10);
      FUN_1010_cb02(param_1,param_2,(undefined4 *)puVar8,local_4);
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
    FUN_1018_c4f0(param_1,param_2,*(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x52));
    FUN_1018_c52c(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
    *(undefined2 *)(param_1 + 0x220) = 0;
    iVar6 = 0;
    *(undefined2 *)(param_1 + 0x224) = 0;
    local_10[5] = 0x6e6;
    local_4 = (undefined2 *)&DAT_1048_1048;
    iVar5 = local_10[5];
    if (0 < *(int *)(param_1 + 0x2f2)) {
      iVar5 = 0x6e6;
      do {
        *(undefined2 *)(iVar5 + 6) = 1;
        *(undefined2 *)(iVar5 + 8) = 0;
        *(int *)(iVar5 + 10) = iVar6;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *(int *)(param_1 + 0x2f2));
    }
    if (iVar6 < 0x1e) {
      iVar3 = 0x1e - iVar6;
      do {
        *(undefined2 *)(iVar5 + 6) = 0;
        *(undefined2 *)(iVar5 + 8) = 0;
        iVar5 = iVar5 + 0xc;
        iVar3 = iVar3 + -1;
        local_10[4] = iVar6;
      } while (iVar3 != 0);
    }
    FUN_1018_c67e(param_1,param_2);
    FUN_1010_c374(param_1,param_2);
  }
  if ((((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) ||
      (*(int *)(param_1 + 0x13e) != 0)) && (*(int *)(param_1 + 0x220) == 0)) {
    if (*(int *)(param_1 + 0x98) == -0x6355) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0xa8);
    }
    FUN_1018_e3f2(CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),uVar4,
                  *(undefined2 *)(param_1 + 0x30e),*(int *)(param_1 + 0x96) + 0x6353);
  }
  if ((((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) ||
      ((*(int *)(param_1 + 0x13e) != 0 ||
       (((*(int *)(param_1 + 0x13a) != 0 || (*(int *)(param_1 + 0x13c) != 0)) ||
        (*(int *)(param_1 + 0x142) != 0)))))) &&
     ((*(int *)(param_1 + 0x148) != 0 && (*(int *)(param_1 + 0x218) == 0)))) {
    uVar1 = GETDC();
    puVar8 = (undefined4 *)FUN_1008_2e7a(uVar1);
    uVar4 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar2 = (undefined4 *)puVar8;
    local_4 = (undefined2 *)uVar4;
    FUN_1010_cb02(param_1,param_2,puVar2,uVar4);
    FUN_1010_cc2a(CONCAT22(param_2,param_1));
    FUN_1010_c63e(CONCAT22(param_2,param_1),1,puVar2,uVar4);
    RELEASEDC(0x1010,*(undefined2 *)(puVar2 + 1));
  }
  return;
}


