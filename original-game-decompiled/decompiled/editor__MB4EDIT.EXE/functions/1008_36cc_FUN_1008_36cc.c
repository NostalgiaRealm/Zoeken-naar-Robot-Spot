
/* ==== FUN_1008_36cc @ 1008:36cc ==== 
 * signature: undefined __stdcall16far FUN_1008_36cc(undefined4 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:36cc-1008:3865
 */

void __stdcall16far
FUN_1008_36cc(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_16 [3];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = *(int *)((undefined4 *)param_1 + 8);
  *(undefined2 *)((undefined4 *)param_1 + 8) = param_6;
  local_a = param_4;
  local_8 = param_5;
  local_6 = param_4;
  local_4 = param_5;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x22) = param_4;
  *(undefined2 *)((undefined4 *)param_1 + 9) = param_5;
  FUN_1008_0d26(local_16,unaff_SS,0,0);
  FUN_1008_0996((undefined4 *)CONCAT22(unaff_SS,local_16),*(undefined2 *)((undefined4 *)param_1 + 8)
               );
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 9);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) =
       *(undefined2 *)((int)(undefined4 *)param_1 + 0x22);
  *(undefined2 *)((undefined4 *)param_1 + 10) = uVar2;
  LPTODP();
  local_a = *param_3;
  local_8 = ((undefined2 *)param_3)[1];
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a) = local_a;
  *(undefined2 *)((undefined4 *)param_1 + 0xb) = local_8;
  local_6 = local_a;
  local_4 = local_8;
  LPTODP(0x1208,1,(int)(undefined4 *)param_1 + 0x2a,param_1._2_2_);
  local_a = *param_2;
  local_8 = ((undefined2 *)param_2)[1];
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x2e) = local_a;
  *(undefined2 *)((undefined4 *)param_1 + 0xc) = local_8;
  local_6 = local_a;
  local_4 = local_8;
  LPTODP(0x1208,1,(int)(undefined4 *)param_1 + 0x2e,param_1._2_2_);
  if (*(int *)((undefined4 *)param_1 + 10) < 0) {
    *(int *)((undefined4 *)param_1 + 10) = -*(int *)((undefined4 *)param_1 + 10);
  }
  if (*(int *)((undefined4 *)param_1 + 0xb) < 0) {
    *(int *)((undefined4 *)param_1 + 0xb) = -*(int *)((undefined4 *)param_1 + 0xb);
  }
  if (*(int *)((undefined4 *)param_1 + 0xc) < 0) {
    *(int *)((undefined4 *)param_1 + 0xc) = -*(int *)((undefined4 *)param_1 + 0xc);
  }
  FUN_1008_0d86(local_16,unaff_SS);
  if (*(int *)((int)(undefined4 *)param_1 + 0x2a) == 0) {
    *(int *)((int)(undefined4 *)param_1 + 0x2a) = *(int *)((int)(undefined4 *)param_1 + 0x26) / 10;
  }
  if (*(int *)((undefined4 *)param_1 + 0xb) == 0) {
    *(int *)((undefined4 *)param_1 + 0xb) = *(int *)((undefined4 *)param_1 + 10) / 10;
  }
  if (*(int *)((int)(undefined4 *)param_1 + 0x2e) == 0) {
    *(int *)((int)(undefined4 *)param_1 + 0x2e) = *(int *)((int)(undefined4 *)param_1 + 0x2a) / 10;
  }
  if (*(int *)((undefined4 *)param_1 + 0xc) == 0) {
    *(int *)((undefined4 *)param_1 + 0xc) = *(int *)((undefined4 *)param_1 + 0xb) / 10;
  }
  if (*(int *)((undefined4 *)param_1 + 5) != 0) {
    FUN_1008_3be4(param_1);
    if (*(int *)((undefined4 *)param_1 + 8) != iVar1) {
      INVALIDATERECT(0x1008,1,0,0,*(undefined2 *)((undefined4 *)param_1 + 5));
    }
  }
  return;
}


