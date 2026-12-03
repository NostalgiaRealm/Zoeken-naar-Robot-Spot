
/* ==== FUN_1020_3060 @ 1020:3060 ==== 
 * signature: undefined __stdcall16far FUN_1020_3060(int param_1, undefined2 param_2, int param_3, int * param_4, undefined2 param_5)
 * body: 1020:3060-1020:30ac;1020:30ae-1020:313a;1020:313c-1020:3182;1020:3184-1020:31f0;1020:31f2-1020:321a;1020:321c-1020:3235
 */

void __stdcall16far
FUN_1020_3060(int param_1,undefined2 param_2,int param_3,int *param_4,undefined2 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 uVar8;
  int *piVar7;
  undefined2 uVar9;
  undefined2 uVar10;
  int local_52 [4];
  int local_4a [4];
  int local_42 [4];
  int local_3a [4];
  int local_32 [4];
  int local_2a [4];
  int local_22 [4];
  int local_1a [4];
  uint local_12;
  undefined4 local_10;
  undefined4 *local_c;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  FUN_1000_37a6((undefined4 *)local_1a,unaff_SS,(char *)0x667a,0x1020);
  local_8._1_1_ = (-(param_3 == 0) & 0x5bU) + 0x21;
  iVar2 = FUN_1000_3b5a(param_4,param_5,local_8._1_1_);
  if (iVar2 == -1) {
    local_8._1_1_ = '|';
  }
  else {
    if (local_8._1_1_ == '|') {
      cVar1 = '!';
    }
    else {
      cVar1 = '|';
    }
    FUN_1020_2f18(param_1,param_2,cVar1,param_4,param_5);
  }
  if (local_8._1_1_ == '!') {
    *(int *)(param_1 + 0x66) = *(int *)(param_1 + 0x66) + 1;
  }
  local_4 = FUN_1000_3b5a(param_4,param_5,local_8._1_1_);
  piVar4 = local_22;
  iVar2 = local_4 + 1;
  uVar9 = unaff_SS;
  local_6 = FUN_1000_8594((int *)CONCAT22(param_5,param_4),local_8._1_1_);
  iVar3 = (local_6 - local_4) + -1;
  puVar5 = FUN_1000_846a((int *)CONCAT22(param_5,param_4),iVar3,iVar2,(undefined4 *)piVar4,uVar9);
  FUN_1000_385e((int *)(param_1 + 0x56),param_2,(undefined2 *)(undefined4 *)puVar5,
                (int)((ulong)puVar5 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22));
  local_12 = (uint)(local_4 == 0);
  uVar8 = (undefined1)((uint)param_5 >> 8);
  if (local_12 == 0) {
    local_c = FUN_1000_853a((int *)CONCAT13(uVar8,CONCAT12((char)param_5,param_4)),local_4,
                            (undefined4 *)local_32,unaff_SS);
  }
  else {
    local_c = FUN_1000_37a6((undefined4 *)local_2a,unaff_SS,(char *)0x1952,0x1010);
  }
  local_10._2_2_ = (undefined2)((ulong)local_c >> 0x10);
  local_8 = (uint)(param_4[2] - local_6 == 1);
  if (local_8 == 0) {
    local_10 = FUN_1000_843c((int *)CONCAT13(uVar8,CONCAT12((char)param_5,param_4)),local_6 + 1,
                             (undefined4 *)local_3a,unaff_SS);
  }
  else {
    local_10 = FUN_1000_37a6((undefined4 *)local_22,unaff_SS,(char *)0x1952,0x1010);
  }
  piVar4 = local_42;
  piVar7 = local_4a;
  uVar9 = unaff_SS;
  uVar10 = unaff_SS;
  puVar5 = local_c;
  puVar6 = FUN_1000_853a((int *)CONCAT22(unaff_SS,local_1a),iVar3,(undefined4 *)local_52,unaff_SS);
  puVar5 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),
                         (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                         (undefined4 *)piVar7,uVar9);
  puVar5 = FUN_1000_3932((undefined2 *)(undefined4 *)local_10,local_10._2_2_,
                         (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                         (undefined4 *)piVar4,uVar10);
  FUN_1000_385e(param_4,param_5,(undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_42));
  if (local_8 == 0) {
    piVar4 = local_3a;
  }
  else {
    piVar4 = local_22;
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,piVar4));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_52));
  if (local_12 == 0) {
    piVar4 = local_32;
  }
  else {
    piVar4 = local_2a;
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,piVar4));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1a));
  return;
}


