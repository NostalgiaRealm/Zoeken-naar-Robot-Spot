
/* ==== FUN_1008_35fa @ 1008:35fa ==== 
 * signature: undefined __stdcall16far FUN_1008_35fa(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:35fa-1008:36cb
 */

void __stdcall16far
FUN_1008_35fa(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  *(undefined2 *)(param_1 + 8) = 0xffff;
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_3;
  local_4 = param_4;
  *(undefined2 *)((int)param_1 + 0x22) = param_3;
  *(undefined2 *)(param_1 + 9) = param_4;
  uVar1 = unaff_CS;
  if (*(int *)(param_1 + 5) != 0) {
    uVar1 = 0x1208;
    GETWINDOWLONG(unaff_CS,0xfff0);
    if ((extraout_DX & 0x30) != 0) {
      FUN_1000_32be(param_1,param_2,1,0,0);
      FUN_1000_32be(param_1,param_2,1,0,1);
      uVar1 = 0x1000;
      FUN_1000_33e6(param_1,param_2,0,3);
    }
  }
  GETCLIENTRECT(uVar1,&local_12,unaff_SS);
  local_6 = local_e - local_12;
  local_4 = local_c - local_10;
  *(int *)((int)param_1 + 0x26) = local_6;
  *(int *)(param_1 + 10) = local_4;
  if (*(int *)(param_1 + 5) != 0) {
    FUN_1008_3be4((undefined4 *)CONCAT22(param_2,param_1));
    INVALIDATERECT(0x1008,1,0,0,*(undefined2 *)(param_1 + 5));
  }
  return;
}


