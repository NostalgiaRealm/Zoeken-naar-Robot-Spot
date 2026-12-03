
/* ==== FUN_1018_7dc0 @ 1018:7dc0 ==== 
 * signature: undefined __stdcall16far FUN_1018_7dc0(undefined4 param_1)
 * body: 1018:7dc0-1018:7ef4;1018:7ef6-1018:7f64;1018:7f66-1018:7fae
 */

void __stdcall16far FUN_1018_7dc0(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  int *piVar10;
  int local_16 [2];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  iVar6 = *(int *)(iVar8 + 0x78a) * 4;
  iVar7 = *(int *)(iVar6 + iVar8 + 0x772);
  iVar6 = *(int *)(iVar6 + iVar8 + 0x772 + 2);
  _local_6 = CONCAT22(iVar6,iVar7);
  local_a = *(int *)(iVar8 + 0x78c);
  local_8 = *(int *)(iVar8 + 0x78e);
  uVar2 = local_8 - iVar6;
  uVar4 = (int)uVar2 >> 0xf;
  uVar3 = local_a - iVar7;
  uVar5 = (int)uVar3 >> 0xf;
  if (((int)((uVar3 ^ uVar5) - uVar5) < 7) && ((int)((uVar2 ^ uVar4) - uVar4) < 7)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) &&
     (*(int *)(iVar8 + 0x78a) = *(int *)(iVar8 + 0x78a) + 1, *(int *)(iVar8 + 0x78a) == 6)) {
    FUN_1018_c110(param_1,10);
    FUN_1018_c110(param_1,0xb);
    *(undefined2 *)(iVar8 + 0x798) = 0;
    FUN_1018_792a(param_1,4);
    return;
  }
  iVar7 = *(int *)(iVar8 + 0x78a) * 4;
  piVar10 = FUN_1018_66d2(iVar8,uVar9,*(uint *)(iVar8 + 0x790),*(uint *)(iVar8 + 0x792),
                          *(int *)(iVar8 + 0x78c),*(int *)(iVar8 + 0x78e),3,
                          *(int *)(iVar7 + iVar8 + 0x772),*(int *)(iVar7 + iVar8 + 0x772 + 2),
                          (int *)CONCAT22(unaff_SS,local_16));
  iVar7 = ((int *)piVar10)[1];
  *(int *)(iVar8 + 0x794) = *piVar10;
  *(int *)(iVar8 + 0x796) = iVar7;
  _local_6 = CONCAT22(iVar7,*(int *)(iVar8 + 0x794));
  *(int *)(iVar8 + 0x790) = *(int *)(iVar8 + 0x790) + *(int *)(iVar8 + 0x794);
  *(int *)(iVar8 + 0x792) = *(int *)(iVar8 + 0x792) + iVar7;
  *(int *)(iVar8 + 0x78c) = *(int *)(iVar8 + 0x78c) + *(int *)(iVar8 + 0x790);
  *(int *)(iVar8 + 0x78e) = *(int *)(iVar8 + 0x78e) + *(int *)(iVar8 + 0x792);
  if (*(int *)(iVar8 + 0x790) < 1) {
    iVar7 = 0xb;
  }
  else {
    iVar7 = 10;
  }
  if (iVar7 == 10) {
    iVar6 = 0xb;
  }
  else {
    iVar6 = 10;
  }
  FUN_1018_c110(param_1,iVar6);
  local_12 = *(int *)(iVar8 + 0x78c);
  local_10 = *(int *)(iVar8 + 0x78e);
  local_6 = *(int *)(iVar7 * 0x44 + 0x51f6);
  iStack_4 = *(int *)(iVar7 * 0x44 + 0x51f8);
  local_8 = 0;
  local_e = local_12 - *(int *)(local_6 + 2);
  local_c = local_10 - *(int *)(local_6 + 8);
  iVar6 = FUN_1018_bf58(param_1,iVar7);
  if (iVar6 != 0) {
    FUN_1018_c2b2(param_1,local_c,local_e,iVar7);
    return;
  }
  FUN_1018_c450(iVar8,uVar9,0,iVar7,(int *)CONCAT22(unaff_SS,&local_6));
  FUN_1018_c224(param_1,0x1b8,0x280,-iStack_4,-local_6,0,0,0,0,0,0,0,local_c,local_e,0,iVar7);
  return;
}


