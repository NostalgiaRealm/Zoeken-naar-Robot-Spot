
/* ==== FUN_1020_7f96 @ 1020:7f96 ==== 
 * signature: undefined __stdcall16far FUN_1020_7f96(int param_1, undefined2 param_2)
 * body: 1020:7f96-1020:8116;1020:8118-1020:8457
 */

void __stdcall16far FUN_1020_7f96(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  int local_38 [2];
  undefined2 local_34;
  int local_2e;
  undefined2 local_2c;
  int local_26;
  undefined2 local_24;
  int local_1e;
  int local_1c;
  undefined4 local_1a;
  int local_16;
  int local_14;
  int local_12;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  FUN_1000_367a(&local_2e,unaff_SS);
  FUN_1000_6276(&local_2e,unaff_SS,0x9d5a);
  FUN_1020_8730((undefined2 *)&stack0xffae,unaff_SS,10,0,0,local_2e,local_2c,
                *(undefined2 *)(param_1 + 0x62),*(undefined2 *)(param_1 + 100));
  if (local_3e != 0) {
    FUN_1000_676c();
    FUN_1008_301e();
    local_10 = FUN_1008_32e0((int *)CONCAT22(unaff_SS,local_38),*(int *)(param_1 + 0x62),
                             *(int *)(param_1 + 100));
    local_c = FUN_1008_34f6((int *)CONCAT22(unaff_SS,local_38),local_3c,local_3a);
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    GETWINDOWRECT((undefined2 *)&DAT_1048_1008,param_1 + 0x72,param_2);
    FUN_1000_367a(&local_26,unaff_SS);
    uVar7 = CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x14));
    uVar2 = 0x1000;
    iVar1 = GETWINDOWTEXTLENGTH();
    uVar6 = CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x14));
    uVar5 = FUN_1000_3b1e(&local_26,unaff_SS,iVar1);
    GETWINDOWTEXT(0x1000,iVar1 + 1,uVar5,uVar6,uVar7);
    uVar2 = LSTRLEN(0x1590,local_26);
    local_1a = GETTEXTEXTENT(0x1590,uVar2,local_26,local_24);
    local_4 = GETDEVICECAPS(0x1590,8);
    local_6 = GETDEVICECAPS(0x1590,10);
    *(int *)(param_1 + 0x6e) = local_4 / 0x22;
    *(int *)(param_1 + 0x70) = local_6 / 0x2c;
    local_12 = (-1 - *(int *)(param_1 + 0x6e)) * 2 + local_4;
    local_14 = *(int *)(param_1 + 0x76) - *(int *)(param_1 + 0x72);
    iVar4 = local_6 + *(int *)(param_1 + 0x70) * -2 + -3;
    local_8 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74);
    iVar1 = MULDIV(0x1590,local_14,local_8);
    if (iVar4 < iVar1) {
      *(int *)(param_1 + 0x6a) = iVar4;
      iVar1 = local_8;
    }
    else {
      *(int *)(param_1 + 0x6a) = local_12;
      iVar1 = local_14;
    }
    *(int *)(param_1 + 0x6c) = iVar1;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 2;
    *(int *)(param_1 + 0x6e) = *(int *)(param_1 + 0x6e) + 1;
    (*(code *)*(undefined2 *)(local_38[0] + 100))(0x1590,local_38);
    iVar3 = MULDIV();
    iVar1 = *(int *)(param_1 + 0x70);
    local_1e = MULDIV(0x1590);
    local_1e = local_1e + *(int *)(param_1 + 0x6e);
    iVar4 = *(int *)(param_1 + 0x6e);
    local_6 = *(int *)(param_1 + 0x70) + -2;
    local_8 = *(int *)(param_1 + 0x70) + (local_1a._2_2_ * 3) / 2 + -1;
    local_16 = 0;
    local_1c = iVar1 + iVar3;
    local_4 = local_1e;
    FUN_1020_7e62(param_1,param_2,1,0x76,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x8a,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,1,0x74,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x88,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,1,0x7a,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x8e,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,1,0x79,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x8d,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,1,0x75,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x89,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,1,0x78,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x8c,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,1,0x73,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x87,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,1,0x77,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    FUN_1020_7e62(param_1,param_2,0,0x8b,(undefined4 *)local_38,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_16));
    uVar5 = local_1a;
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_1020_7e62(param_1,param_2,1,0x72,(undefined4 *)local_38,unaff_SS,
                    (int *)CONCAT22(unaff_SS,&local_16));
      FUN_1020_7e62(param_1,param_2,0,0x86,(undefined4 *)local_38,unaff_SS,
                    (int *)CONCAT22(unaff_SS,&local_16));
      uVar5 = local_1a;
    }
    local_1a._2_2_ = (int)((ulong)uVar5 >> 0x10);
    local_16 = local_16 + local_1a._2_2_ / 2;
    local_1a = uVar5;
    RECTANGLE();
    RECTANGLE(0x1590,local_8 + 1,iVar4,local_8,iVar4);
    RECTANGLE();
    RECTANGLE(0x1590,local_16 + 1,iVar4 + 1,local_6,iVar4);
    RECTANGLE(0x1590,local_16 + 1,local_34,local_6,local_4);
    FUN_1008_32e0((int *)CONCAT22(unaff_SS,local_38),(int)local_10,(int)((ulong)local_10 >> 0x10));
    FUN_1008_34f6((int *)CONCAT22(unaff_SS,local_38),(undefined2)local_c,
                  (int)((ulong)local_c >> 0x10));
    FUN_1008_303e();
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_26));
    FUN_1000_677e();
  }
  FUN_1020_8910((undefined2 *)&stack0xffae,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_2e));
  return;
}


