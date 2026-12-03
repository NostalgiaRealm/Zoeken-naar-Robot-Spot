
/* ==== FUN_1018_0e24 @ 1018:0e24 ==== 
 * signature: undefined __stdcall16far FUN_1018_0e24(int param_1, undefined2 param_2)
 * body: 1018:0e24-1018:0f46
 */

void __stdcall16far FUN_1018_0e24(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x1ee) != 0) {
    iVar2 = FUN_1018_bf58(CONCAT22(param_2,param_1),0x23);
    if (iVar2 == 0) {
      *(undefined2 *)(param_1 + 0x1ee) = 0;
      *(undefined2 *)(param_1 + 0x1f0) = 1;
      FUN_1018_c110(CONCAT22(param_2,param_1),0x23);
      iVar2 = *(int *)(param_1 + 0x1ec) * 0xc;
      FUN_1018_c1ea(CONCAT22(param_2,param_1),*(int *)(iVar2 + -0x6a08) - *(int *)0x9f94,
                    *(int *)(iVar2 + -0x6a0a) - *(int *)0x9f92,0,0x22);
    }
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    iVar2 = FUN_1018_bf58(CONCAT22(param_2,param_1),0x22);
    if (iVar2 == 0) {
      *(undefined2 *)(param_1 + 0x1f0) = 0;
      *(undefined2 *)(param_1 + 0x1f2) = (int)(2000 / (long)*(int *)(param_1 + 0x4c));
      FUN_1018_c110(CONCAT22(param_2,param_1),0x22);
    }
  }
  if (*(int *)(param_1 + 0x1f2) != 0) {
    piVar1 = (int *)(param_1 + 0x1f2);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = FUN_1008_a516();
      *(int *)(param_1 + 0x1ec) = (int)uVar3 % 5;
      *(undefined2 *)(param_1 + 0x1ee) = 1;
      iVar2 = *(int *)(param_1 + 0x1ec) * 0xc;
      FUN_1018_c1ea(CONCAT22(param_2,param_1),*(int *)(iVar2 + -0x6a08) - *(int *)0x9f94,
                    *(int *)(iVar2 + -0x6a0a) - *(int *)0x9f92,0,0x23);
    }
  }
  return;
}


