
/* ==== FUN_1018_82e6 @ 1018:82e6 ==== 
 * signature: undefined __stdcall16far FUN_1018_82e6(int param_1, undefined2 param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1018:82e6-1018:8304;1018:8306-1018:8442;1018:8444-1018:84d0;1018:84d4-1018:850c;1018:850e-1018:8529
 */

void __stdcall16far
FUN_1018_82e6(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  bool bVar7;
  int local_a;
  int local_8;
  
  if ((param_5 == 0) && (param_3 == 0)) {
    local_8 = 8;
    iVar3 = 0x7218;
  }
  else {
    local_8 = 10;
    iVar3 = 0x729c;
  }
  iVar4 = param_8 * 9 + param_7;
  iVar5 = iVar4 * 0xc;
  iVar6 = iVar4 * 0x34 + param_1;
  local_a = *(int *)(iVar6 + 0x18a) * 2 + param_6 + -1;
  uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x184) * 0x44 + 0x5226);
  iVar4 = ((*(int *)((int)uVar1 + 2) + *(int *)(local_a * 0xc + 0x6d8e) + *(int *)(iVar5 + 0x6c4a))
          - *(int *)(iVar3 + 2)) - DAT_1038_71ba;
  if (param_3 != 0) {
    local_a = 0;
  }
  iVar3 = (*(int *)(iVar5 + 0x6c4c) - *(int *)(iVar3 + local_8 * 0xc + 4)) +
          *(int *)(local_a * 0xc + 0x6d90);
  bVar7 = *(int *)(iVar6 + 0x358) == 0;
  if (((bVar7) && (param_8 == 0)) && (*(int *)(iVar6 + 0x52c) == 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (param_3 != 0) {
    if ((bVar2) || ((bVar7 && (param_8 == 1)))) {
      FUN_1018_6846(param_1,param_2,param_6,param_7,param_8);
      return;
    }
    if (bVar7) {
      iVar3 = iVar3 + (DAT_1038_6d24 - DAT_1038_6cb8);
    }
  }
  if (param_6 == 1) {
    iVar5 = *(int *)(iVar6 + 0x198);
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x1a8);
  }
  FUN_1020_0166(CONCAT22(param_2,param_1),(param_8 * 0x10 + param_7) * 4 + param_6,iVar5);
  if (param_4 == 0) {
    FUN_1018_eb6c(CONCAT22(param_2,param_1),iVar3,iVar4,0,iVar5);
    return;
  }
  local_8 = FUN_1018_ed1e(param_1,param_2,0,0x10387284);
  if ((bVar2) || ((bVar7 && (param_8 == 1)))) {
    local_8 = 0x1b8;
  }
  else {
    local_8 = *(int *)(((2 - (uint)!bVar7) + param_8) * 0x6c + 0x6c4c) - local_8;
  }
  FUN_1018_eba6(CONCAT22(param_2,param_1),local_8,0x280,0,0,0,0,0,0,0,1,0,iVar3,iVar4,0,iVar5);
  return;
}


