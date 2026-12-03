
/* ==== FUN_1010_55e6 @ 1010:55e6 ==== 
 * signature: undefined __stdcall16far FUN_1010_55e6(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:55e6-1010:5856;1010:5858-1010:587c
 */

void __stdcall16far FUN_1010_55e6(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int *piVar11;
  int local_32 [4];
  int local_2a [4];
  int local_22 [2];
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_1000_367a(local_2a,unaff_SS);
  FUN_1008_1058(CONCAT22(param_2,param_1 + 0x5e),local_2a,unaff_SS,0);
  iVar3 = LSTRCMP((undefined2 *)&DAT_1048_1008,0x1944,0x1010,local_2a[0]);
  if (iVar3 != 0) {
    iVar3 = LSTRCMP(0x1590,0x6db0,0x1010,local_2a[0]);
    if (iVar3 != 0) goto LAB_1010_586d;
  }
  FUN_1000_367a(&local_1a,unaff_SS);
  puVar6 = (undefined4 *)FUN_1000_b6f4(CONCAT22(param_2,param_1));
  local_4 = (uint)((ulong)puVar6 >> 0x10);
  puVar4 = (undefined4 *)puVar6;
  FUN_1008_0ea6(param_1 + 0x5e,param_2,(int *)CONCAT22(unaff_SS,local_22),0);
  INFLATERECT();
  FUN_1000_388e(&local_1a,unaff_SS,(char *)0x1944,0x1010);
  if ((local_4 == 0 && puVar4 == (undefined4 *)0x0) ||
     (puVar1 = (undefined2 *)((int)*puVar4 + 0xbc),
     iVar3 = (*(code *)*puVar1)(0x1000,puVar4,local_4), iVar3 == 0)) {
    FUN_1000_385e(&local_1a,unaff_SS,(undefined2 *)(param_1 + 0x214),param_2);
  }
  uVar5 = local_18;
  iVar3 = LSTRCMP(0x1000,0x1944,0x1010,local_1a);
  if (iVar3 != 0) {
    uVar9 = *(undefined2 *)(param_1 + 0x72);
    local_4 = SENDMESSAGE(0x1590,0,0,0,0x31);
    uVar7 = FUN_1008_3ada(local_4);
    uVar2 = *param_3;
    puVar1 = (undefined2 *)((int)uVar2 + 0x30);
    local_c = (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_3,uVar7,uVar9,uVar5);
    local_e = FUN_1008_33de(param_3,1);
    puVar1 = (undefined2 *)((int)uVar2 + 0x38);
    local_8 = (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_3,DAT_1048_9724,DAT_1048_9726);
    if (param_3 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined2 *)((undefined4 *)param_3 + 1);
    }
    uVar10 = local_18;
    local_4 = LSTRLEN((undefined2 *)&DAT_1048_1008,local_1a);
    uVar9 = *(undefined2 *)((int)(undefined4 *)param_3 + 6);
    local_12 = GETTEXTEXTENT(0x1590,local_4,local_1a,local_18);
    local_4 = (uint)(local_1e - local_22[0] < (int)local_12);
    uVar8 = uVar5;
    SETTEXTALIGN(0x1590,8);
    EXTTEXTOUT(0x1590,0,0,local_16,local_1a,local_18,local_22,unaff_SS,4,local_1c,local_22[0]);
    uVar2 = *param_3;
    puVar1 = (undefined2 *)((int)uVar2 + 0x30);
    (*(code *)*puVar1)(0x1590,param_3,local_c,uVar5,uVar8,uVar9,uVar10);
    FUN_1008_33de(param_3,local_e);
    puVar1 = (undefined2 *)((int)uVar2 + 0x38);
    (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_3,local_8);
    if (*(int *)(param_1 + 0x21c) != 0) {
      if (local_4 == 0) {
        *(int *)(param_1 + 0x21e) = *(int *)(param_1 + 0x21c) + 1;
      }
      else if (*(int *)(param_1 + 0x21e) == 0) {
        piVar11 = local_32;
        puVar4 = (undefined4 *)*(undefined2 *)(param_1 + 0x216);
        iVar3 = LSTRLEN();
        puVar6 = FUN_1000_852e((int *)CONCAT22(param_2,(int *)(param_1 + 0x214)),iVar3 + -1,puVar4,
                               piVar11);
        FUN_1000_385e((int *)(param_1 + 0x214),param_2,(undefined2 *)(undefined4 *)puVar6,
                      (int)((ulong)puVar6 >> 0x10));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_32));
      }
    }
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1a));
LAB_1010_586d:
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_2a));
  return;
}


