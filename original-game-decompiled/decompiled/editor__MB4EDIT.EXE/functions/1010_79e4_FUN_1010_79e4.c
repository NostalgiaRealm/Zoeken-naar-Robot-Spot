
/* ==== FUN_1010_79e4 @ 1010:79e4 ==== 
 * signature: undefined __stdcall16far FUN_1010_79e4(undefined4 param_1, int param_2, int * param_3, undefined2 param_4)
 * body: 1010:79e4-1010:7bb2
 */

void __stdcall16far FUN_1010_79e4(undefined4 param_1,int param_2,int *param_3,undefined2 param_4)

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
  int local_56 [4];
  int local_4e [4];
  int local_46 [4];
  int local_3e [4];
  int local_36 [4];
  int local_2e [4];
  int local_26 [4];
  int local_1e [4];
  undefined4 *local_16;
  undefined4 local_12;
  undefined4 *local_e;
  uint local_a;
  char local_7;
  uint local_6;
  int local_4;
  
  FUN_1000_1b00((undefined4 *)local_1e,unaff_SS,(char *)0xae18,0x1010);
  local_7 = (-(param_2 == 0) & 0x5bU) + 0x21;
  iVar2 = FUN_1000_1eb4(param_3,param_4,local_7);
  if (iVar2 == -1) {
    local_7 = '|';
  }
  else {
    if (local_7 == '|') {
      cVar1 = '!';
    }
    else {
      cVar1 = '|';
    }
    FUN_1010_789e((int)param_1,param_1._2_2_,cVar1,param_3,param_4);
  }
  if (local_7 == '!') {
    *(int *)((int)param_1 + 0x66) = *(int *)((int)param_1 + 0x66) + 1;
  }
  iVar3 = FUN_1000_1eb4(param_3,param_4,local_7);
  piVar4 = local_26;
  iVar2 = iVar3 + 1;
  uVar9 = unaff_SS;
  local_4 = FUN_1000_6946((int *)CONCAT22(param_4,param_3),local_7);
  puVar5 = FUN_1000_681c((int *)CONCAT22(param_4,param_3),(local_4 - iVar3) + -1,iVar2,
                         (undefined4 *)piVar4,uVar9);
  FUN_1000_1bb8((int *)((int)param_1 + 0x56),param_1._2_2_,(undefined2 *)(undefined4 *)puVar5,
                (int)((ulong)puVar5 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_26));
  local_a = (uint)(iVar3 == 0);
  uVar8 = (undefined1)((uint)param_4 >> 8);
  if (local_a == 0) {
    local_16 = FUN_1000_68ec((int *)CONCAT13(uVar8,CONCAT12((char)param_4,param_3)),iVar3,
                             (undefined4 *)local_36,unaff_SS);
  }
  else {
    local_16 = FUN_1000_1b00((undefined4 *)local_2e,unaff_SS,(char *)0x732,0x1010);
  }
  local_6 = (uint)(param_3[2] - local_4 == 1);
  local_e = local_16;
  if (local_6 == 0) {
    local_12 = FUN_1000_67ee((int *)CONCAT13(uVar8,CONCAT12((char)param_4,param_3)),local_4 + 1,
                             (undefined4 *)local_3e,unaff_SS);
  }
  else {
    local_12 = FUN_1000_1b00((undefined4 *)local_26,unaff_SS,(char *)0x732,0x1010);
  }
  piVar4 = local_46;
  piVar7 = local_4e;
  uVar9 = unaff_SS;
  uVar10 = unaff_SS;
  puVar5 = local_e;
  puVar6 = FUN_1000_68ec((int *)CONCAT22(unaff_SS,local_1e),-1 - (iVar3 - local_4),
                         (undefined4 *)local_56,unaff_SS);
  puVar5 = FUN_1000_1c8c((undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),
                         (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                         (undefined4 *)piVar7,uVar9);
  puVar5 = FUN_1000_1c8c((undefined2 *)(undefined4 *)local_12,local_12._2_2_,
                         (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                         (undefined4 *)piVar4,uVar10);
  FUN_1000_1bb8(param_3,param_4,(undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_46));
  if (local_6 == 0) {
    piVar4 = local_3e;
  }
  else {
    piVar4 = local_26;
  }
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,piVar4));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_4e));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_56));
  if (local_a == 0) {
    piVar4 = local_36;
  }
  else {
    piVar4 = local_2e;
  }
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,piVar4));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_1e));
  return;
}


