
/* ==== FUN_1018_6d0a @ 1018:6d0a ==== 
 * signature: undefined __stdcall16far FUN_1018_6d0a(int param_1, undefined2 param_2)
 * body: 1018:6d0a-1018:6ee6
 */

void __stdcall16far FUN_1018_6d0a(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_SS;
  undefined4 uVar5;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_10 = 0;
  local_14 = 0x3b72;
  local_12 = 0x1018;
  FUN_1000_676c();
  *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(param_1 + 0x164);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(param_1 + 0x7ec);
  *(undefined2 *)(param_1 + 0x5e) = *(undefined2 *)(param_1 + 0x7f2);
  FUN_1018_c52c(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
  *(undefined2 *)(param_1 + 0x16c) = 0;
  *(undefined2 *)(param_1 + 0x16e) = 0;
  *(undefined2 *)(param_1 + 0x170) = 500;
  *(int *)(param_1 + 0x162) = (*(int *)(param_1 + 0x162) + 2) % 5;
  uVar3 = *(undefined2 *)(param_1 + 0x26);
  *(undefined2 *)(param_1 + 0x15e) = *(undefined2 *)(param_1 + 0x24);
  *(undefined2 *)(param_1 + 0x160) = uVar3;
  uVar1 = GETDC(0x1018,*(undefined2 *)(param_1 + 0x14));
  uVar5 = FUN_1008_2e7a(uVar1);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  puVar2 = (undefined2 *)(*(int *)(*(int *)(param_1 + 0x162) * 0xc + 0x6c00) * 0x10);
  local_6 = (undefined2 *)CONCAT22((undefined2 *)&DAT_1048_1038,puVar2);
  local_c = uVar3;
  local_a = FUN_1010_08d2(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          1,(int)uVar5,uVar3,(int)&local_14,unaff_SS,puVar2[1],*local_6);
  RELEASEDC(0x1010,*(undefined2 *)((int)uVar5 + 4));
  FUN_1018_b792(CONCAT22(param_2,param_1),(int)(undefined2 *)local_a,local_a._2_2_);
  iVar4 = 0;
  do {
    FUN_1018_3ec4(param_1,param_2,1,iVar4,0);
    FUN_1018_3ec4(param_1,param_2,2,iVar4,0);
    FUN_1018_3ec4(param_1,param_2,1,iVar4,1);
    FUN_1018_3ec4(param_1,param_2,2,iVar4,1);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  *(undefined2 *)(param_1 + 0x762) = 0;
  FUN_1018_423c(param_1,param_2);
  if (*(int *)(param_1 + 0x15c) != 0) {
    *(undefined2 *)(param_1 + 0x15c) = 0;
    ERASEANIMOB(0x1018,*(undefined2 *)(param_1 + 0x156));
    FUN_1018_c360();
  }
  *(undefined2 *)(param_1 + 0x764) = 2;
  *(undefined2 *)(param_1 + 0x768) = *(undefined2 *)0x6d24;
  *(undefined2 *)(param_1 + 0x76a) = 0;
  *(undefined2 *)(param_1 + 0x76c) = 0;
  FUN_1018_49f4(param_1,param_2);
  FUN_1000_677e();
  FUN_1008_3b7e(&local_14,unaff_SS);
  return;
}


