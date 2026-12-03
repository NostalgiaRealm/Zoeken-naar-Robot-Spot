
/* ==== FUN_1008_2564 @ 1008:2564 ==== 
 * signature: undefined __stdcall16far FUN_1008_2564(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:2564-1008:25d6
 */

void __stdcall16far FUN_1008_2564(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x21) == 0) {
    for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x86); uVar1 = uVar1 + 1) {
      *(undefined2 *)((int)param_1[0x15] + uVar1 * 0x14 + 0xc) = 0;
    }
    FUN_1000_152c(param_1,param_2);
  }
  else {
    *(int *)((int)param_1 + 0x2a) = param_4;
    *(int *)(param_1 + 0xb) = param_3;
    *(int *)((int)param_1 + 0x2e) = param_4 / 10;
    *(int *)(param_1 + 0xc) = param_3 / 10;
    FUN_1008_7864(param_1,param_2);
  }
  return;
}


