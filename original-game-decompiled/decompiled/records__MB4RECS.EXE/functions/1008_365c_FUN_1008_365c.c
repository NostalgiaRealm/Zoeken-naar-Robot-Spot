
/* ==== FUN_1008_365c @ 1008:365c ==== 
 * signature: undefined __stdcall16far FUN_1008_365c(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4)
 * body: 1008:365c-1008:3727
 */

void __stdcall16far FUN_1008_365c(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  *(uint *)(param_1 + 0x22) = param_4;
  uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  if (*(uint *)((int)uVar1 + 0x16) < param_4) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)uVar1 + 0x16);
  }
  uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  if (*(uint *)(param_1 + 0x22) < *(uint *)((int)uVar1 + 0x14)) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)uVar1 + 0x14);
  }
  if (*(int *)(param_1 + 0x21) == 0) {
    unaff_CS = 0x1000;
    FUN_1000_25c4(param_1,param_2,1,*(undefined2 *)(param_1 + 0x22),1);
  }
  if (param_3 != 0) {
    for (uVar2 = 0; uVar2 < *(uint *)((int)param_1 + 0x86); uVar2 = uVar2 + 1) {
      *(undefined2 *)((int)param_1[0x15] + uVar2 * 0x14 + 0xc) = 0;
    }
  }
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}


