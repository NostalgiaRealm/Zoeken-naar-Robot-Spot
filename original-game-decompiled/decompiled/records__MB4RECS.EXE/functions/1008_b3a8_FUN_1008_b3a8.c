
/* ==== FUN_1008_b3a8 @ 1008:b3a8 ==== 
 * signature: undefined __stdcall16far FUN_1008_b3a8(undefined4 * param_1)
 * body: 1008:b3a8-1008:b5d5
 */

void __stdcall16far FUN_1008_b3a8(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 local_4a [22];
  int local_1e;
  undefined2 local_1c;
  undefined4 local_16;
  int local_12;
  undefined2 local_10;
  int local_a [2];
  int local_6;
  undefined2 local_4;
  
  FUN_1008_bf3e(local_4a,unaff_SS);
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  local_16 = (*(code *)*puVar1)();
  iVar2 = (int)((ulong)param_1 >> 0x10);
  FUN_1000_0fe4(&local_1e,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 0x25),iVar2);
  do {
    iVar3 = FUN_1000_35c8((undefined2 *)CONCAT22(unaff_SS,local_4a));
    if (iVar3 == 2) goto LAB_1008_b5bc;
    uVar6 = local_1c;
    iVar4 = LSTRCMP(0x1000,0xc268,0x1008,local_1e);
  } while (iVar4 == 0);
  FUN_1000_0fe4((int *)((undefined4 *)param_1 + 0x25),iVar2,&local_1e,unaff_SS);
  if (iVar3 == 0x66) {
    FUN_1000_0e00(local_a,unaff_SS);
    FUN_1000_0e00(&local_12,unaff_SS);
    FUN_1000_3a28(&local_12,unaff_SS,0xa02f);
    uVar7 = CONCAT22(uVar6,*(undefined2 *)((int)(undefined4 *)param_1 + 0x96));
    uVar6 = *(undefined2 *)((undefined4 *)param_1 + 0x25);
    uVar5 = FUN_1000_1128(local_a,unaff_SS,200);
    _WSPRINTF(0x1000,uVar5,local_12,local_10,uVar6,uVar7);
    FUN_1000_119e((undefined4 *)CONCAT22(unaff_SS,local_a),0xffff);
    iVar3 = FUN_1000_ad82();
    if (iVar3 == 6) {
      iVar3 = FUN_1008_c8ee(local_16);
      FUN_1008_c7fa((int)local_16,local_16._2_2_,(undefined2 *)((undefined4 *)param_1 + 0x25),iVar2)
      ;
      FUN_1000_1014((int *)((undefined4 *)param_1 + 0x25),iVar2,(char *)0xc268,0x1008);
      if (iVar3 == 1) {
        FUN_1000_8396((undefined4 *)param_1,iVar2);
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_12));
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
        goto LAB_1008_b5bc;
      }
    }
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_12));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  }
  FUN_1008_b106((int)(undefined4 *)param_1,iVar2);
  FUN_1008_b23c((undefined4 *)param_1,iVar2);
  iVar3 = FUN_1008_c8fc(local_16);
  if (iVar3 == 0) {
    iVar3 = 0;
    while (iVar3 < 7) {
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x9e) = *(undefined2 *)(iVar3 * 2 + 0x66);
      FUN_1008_b06c((int)(undefined4 *)param_1,iVar2);
      local_4 = 0;
      local_6 = iVar3;
      for (iVar4 = 0; iVar4 < 6; iVar4 = iVar4 + 1) {
        *(int *)((undefined4 *)param_1 + 0x28) = iVar4 + -0x638b;
        FUN_1008_b0c0((int)(undefined4 *)param_1,iVar2);
        FUN_1008_b23c((undefined4 *)param_1,iVar2);
        iVar3 = FUN_1008_c8fc(local_16);
        if (iVar3 != 0) goto LAB_1008_b5bc;
      }
      iVar3 = local_6 + 1;
    }
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x9e) = 0x9c6c;
    *(undefined2 *)((undefined4 *)param_1 + 0x28) = 0x9c75;
    FUN_1008_b06c((int)(undefined4 *)param_1,iVar2);
    FUN_1008_b0c0((int)(undefined4 *)param_1,iVar2);
    FUN_1008_b23c((undefined4 *)param_1,iVar2);
  }
LAB_1008_b5bc:
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_1e));
  FUN_1000_33ec(local_4a,unaff_SS);
  return;
}


