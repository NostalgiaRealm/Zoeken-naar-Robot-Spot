
/* ==== FUN_1018_6534 @ 1018:6534 ==== 
 * signature: undefined __stdcall16far FUN_1018_6534(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1018:6534-1018:6590;1018:6592-1018:659a;1018:659c-1018:65a4;1018:65a6-1018:65ae;1018:65b0-1018:6640
 */

void __stdcall16far
FUN_1018_6534(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined2 local_a [4];
  
  FUN_1018_d9fe(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x130) != 0) {
    local_a[0] = 0x9ca4;
    local_a[1] = 0x9ca5;
    local_a[2] = 0x9ca8;
    local_a[3] = 0x9ca9;
    iVar1 = *(int *)(param_1 + 0x98);
    if (iVar1 == -0x635a) {
      *(undefined2 *)(param_1 + 0x816) = 0x9ca4;
    }
    else if (iVar1 == -0x6359) {
      *(undefined2 *)(param_1 + 0x816) = 0x9ca5;
    }
    else if (iVar1 == -0x6356) {
      *(undefined2 *)(param_1 + 0x816) = 0x9ca9;
    }
    else if (iVar1 == -0x6355) {
      uVar2 = FUN_1008_a3e2();
      *(undefined2 *)(param_1 + 0x816) = local_a[(int)uVar2 % 4];
    }
    else {
      *(undefined2 *)(param_1 + 0x816) = *(undefined2 *)(param_1 + 0x98);
    }
  }
  if (((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) &&
     (*(int *)(param_1 + 0x54) != 0)) {
    *(undefined2 *)(param_1 + 0x7f8) = 1;
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined2 *)(param_1 + 0x50) = 0;
    FUN_1018_ee72(param_1,param_2,0,0);
  }
  if (((*(int *)(param_1 + 0x130) != 0) || (*(int *)(param_1 + 0x12e) != 0)) ||
     (*(int *)(param_1 + 0x13e) != 0)) {
    FUN_1020_1d74(CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),1,
                  *(undefined2 *)(param_1 + 0x816),*(int *)(param_1 + 0x96) + 0x6353);
  }
  return;
}


