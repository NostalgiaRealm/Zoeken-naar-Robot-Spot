
/* ==== FUN_1018_07a4 @ 1018:07a4 ==== 
 * signature: undefined __stdcall16far FUN_1018_07a4(int param_1, undefined2 param_2)
 * body: 1018:07a4-1018:0832;1018:0834-1018:0962;1018:0964-1018:0996
 */

void __stdcall16far FUN_1018_07a4(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int local_12 [2];
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined2 local_4;
  
  FUN_1018_c110(CONCAT22(param_2,param_1),*(int *)(*(int *)(param_1 + 0x32e) * 0x16 + 0x9aa));
  *(int *)(param_1 + 0x31c) = (*(int *)0x6f3e - *(int *)0x6f42) * 10;
  *(int *)(param_1 + 0x31e) =
       ((*(int *)0x9550 - *(int *)0x6f40) + *(int *)0x9554 + *(int *)0x6f44) / 2;
  *(int *)(param_1 + 800) = *(int *)(param_1 + 0x31c) / -10;
  *(undefined2 *)(param_1 + 0x322) = 0;
  if (*(int *)(param_1 + 0x32e) == 6) {
    uVar3 = 0xc;
  }
  else {
    uVar3 = 6;
  }
  *(undefined2 *)(param_1 + 0x32e) = uVar3;
  *(undefined2 *)(param_1 + 0x330) = 1;
  *(undefined2 *)(param_1 + 0x332) = 1;
  uVar3 = *(undefined2 *)(param_1 + 0x14);
  uVar4 = GETDC();
  puVar6 = (undefined4 *)FUN_1008_2e7a(uVar4);
  local_4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar5 = (undefined4 *)puVar6;
  if (*(int *)(param_1 + 0x18c) != -1) {
    FUN_1018_0000(param_1,param_2,puVar6);
  }
  FUN_1018_0998(CONCAT22(param_2,param_1));
  puVar2 = (undefined2 *)((int)*puVar5 + 0x30);
  local_a = (*(code *)*puVar2)(0x1018,puVar5,local_4,param_1 + 0x180,param_2,uVar3);
  piVar7 = FUN_1018_e8aa(*(int *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),
                         *(int *)(param_1 + 0x196),2,*(uint *)(param_1 + 0x18c),puVar5,local_4,
                         local_12,unaff_SS);
  iVar1 = ((int *)piVar7)[1];
  *(int *)(param_1 + 0x18e) = *piVar7;
  *(int *)(param_1 + 400) = iVar1;
  puVar2 = (undefined2 *)((int)*puVar5 + 0x30);
  (*(code *)*puVar2)(0x1018,puVar5,local_4,local_a);
  RELEASEDC();
  FUN_1020_0bfc(*(int *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),*(int *)(param_1 + 0x196),
                *(uint *)(param_1 + 0x18c));
  uVar8 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95d2);
  local_c = (int)uVar8;
  uVar8 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95d6);
  local_e = (int)uVar8;
  uVar4 = (uint)(local_e - local_c < *(int *)(param_1 + 0x18e));
  *(uint *)(param_1 + 0x194) = uVar4;
  if (uVar4 == 0) {
    FUN_1018_c110(CONCAT22(param_2,param_1),0x1b);
  }
  else {
    FUN_1018_c08e(CONCAT22(param_2,param_1),0x1b);
  }
  *(undefined2 *)(param_1 + 0x192) = 1;
  return;
}


