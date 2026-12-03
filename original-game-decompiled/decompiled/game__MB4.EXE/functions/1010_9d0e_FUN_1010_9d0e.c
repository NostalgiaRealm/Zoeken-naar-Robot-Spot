
/* ==== FUN_1010_9d0e @ 1010:9d0e ==== 
 * signature: undefined __stdcall16far FUN_1010_9d0e(undefined4 param_1)
 * body: 1010:9d0e-1010:9ee9
 */

void __stdcall16far FUN_1010_9d0e(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int *piVar4;
  int local_20 [4];
  int local_18;
  undefined2 local_16;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_367a(&local_18,unaff_SS);
  FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)((int)param_1 + 0x20)),
                *(int *)0x8cc0);
  uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                 *(undefined2 *)((int)param_1 + 0x20)),*(uint *)0x8cbe);
  local_4 = (undefined2)uVar3;
  uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                 *(undefined2 *)((int)param_1 + 0x20)),*(int *)0x8cbc);
  local_6 = (undefined2)uVar3;
  FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)((int)param_1 + 0x20)),
                *(uint *)0x8cba);
  SETRECT();
  FUN_1000_6264(&local_18,unaff_SS,0x9d1c);
  FUN_1000_c1ba((undefined4 *)((int)param_1 + 0x1e4),param_1._2_2_,0x8025,(int)param_1,param_1._2_2_
                ,local_20,unaff_SS,1,0x5000,local_18,local_16);
  SHOWWINDOW(0x1000,1);
  UPDATEWINDOW(0x1578,*(undefined2 *)((int)param_1 + 0x1f8));
  local_c = 0;
  iVar2 = (int)param_1 + 0x214;
  local_e = param_1._2_2_;
  local_4 = 0x8c78;
  piVar1 = (int *)0x8c78;
  do {
    uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                   *(undefined2 *)((int)param_1 + 0x20)),*piVar1);
    local_6 = (undefined2)uVar3;
    uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                   *(undefined2 *)((int)param_1 + 0x20)),piVar1[-1]);
    local_8 = (undefined2)uVar3;
    uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                   *(undefined2 *)((int)param_1 + 0x20)),piVar1[-2]);
    local_a = (undefined2)uVar3;
    piVar4 = local_20;
    uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                   *(undefined2 *)((int)param_1 + 0x20)),piVar1[-3]);
    SETRECT(0x1010,local_6,local_8,local_a,(int)uVar3,piVar4);
    FUN_1000_c1ba((undefined4 *)(iVar2 + -0x14),local_e,local_c + -0x7fda,(int)param_1,param_1._2_2_
                  ,local_20,unaff_SS,0,0x5000,0,0);
    SHOWWINDOW();
    UPDATEWINDOW();
    iVar2 = iVar2 + 0x1c;
    local_c = local_c + 1;
    piVar1 = piVar1 + 6;
  } while (piVar1 < (int *)0x8cb4);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_18));
  return;
}


