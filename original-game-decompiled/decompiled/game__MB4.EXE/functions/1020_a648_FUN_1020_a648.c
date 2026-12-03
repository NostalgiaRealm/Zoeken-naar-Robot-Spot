
/* ==== FUN_1020_a648 @ 1020:a648 ==== 
 * signature: undefined __stdcall16far FUN_1020_a648(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6, int * param_7)
 * body: 1020:a648-1020:a77b
 */

void __stdcall16far
FUN_1020_a648(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 *param_5,
             undefined2 param_6,int *param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  int local_22;
  int local_20;
  int local_1e;
  int local_1a;
  undefined2 local_18;
  undefined4 local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  FUN_1000_367a(&local_1a,unaff_SS);
  uVar6 = FUN_1000_3a74(&local_1a,unaff_SS,100);
  local_6 = CONCAT22((int)((ulong)uVar6 >> 0x10),(undefined2)local_6);
  GETDLGITEMTEXT(0x1000,100,uVar6,param_4);
  FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,&local_1a),0xffff);
  uVar2 = GETDLGITEM(0x1000,param_4);
  local_6 = FUN_1000_3f12(uVar2);
  GETWINDOWRECT(0x1000,&local_22,unaff_SS);
  if (param_3 != 0) {
    local_22 = local_1e;
  }
  local_e = local_22 - *(int *)(param_1 + 0x72);
  local_c = local_20 - *(int *)(param_1 + 0x74);
  iVar3 = MULDIV(0x1578,*(undefined2 *)(param_1 + 0x6c),*(undefined2 *)(param_1 + 0x6a));
  iVar5 = *(int *)(param_1 + 0x70);
  local_a = MULDIV(0x1578,*(undefined2 *)(param_1 + 0x6c),*(undefined2 *)(param_1 + 0x6a));
  local_a = local_a + *(int *)(param_1 + 0x6e);
  local_8 = iVar5 + iVar3;
  uVar4 = LSTRLEN(0x1578,local_1a);
  local_12 = GETTEXTEXTENT(0x1578,uVar4,local_1a,local_18);
  if (param_3 != 0) {
    local_a = local_a - (int)local_12;
  }
  puVar1 = (undefined2 *)((int)*param_5 + 100);
  (*(code *)*puVar1)();
  iVar5 = local_12._2_2_ + local_8;
  if (iVar5 < *param_7) {
    iVar5 = *param_7;
  }
  *param_7 = iVar5;
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1a));
  return;
}


