
/* ==== FUN_1018_a3b2 @ 1018:a3b2 ==== 
 * signature: undefined __stdcall16far FUN_1018_a3b2(undefined4 param_1)
 * body: 1018:a3b2-1018:a498;1018:a49a-1018:a572;1018:a574-1018:a63f
 */

void __stdcall16far FUN_1018_a3b2(long param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int unaff_SS;
  undefined4 uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 local_5c [11];
  int local_30 [5];
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e [2];
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1008_39ee(local_5c,unaff_SS,param_1);
  GETCLIENTRECT((undefined2 *)&DAT_1048_1008,&local_20,unaff_SS);
  if (*(int *)((int)param_1 + 0x84) == 0) {
    GETDIALOGBASEUNITS(0x1590);
    uVar1 = CREATEFONT(0x1590,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,400,0,0,0);
    FUN_1008_3aec((int)param_1 + 0x7e,param_1._2_2_,uVar1);
  }
  local_6 = FUN_1008_33de((undefined4 *)CONCAT22(unaff_SS,local_5c),1);
  uVar3 = FUN_1008_32e0((undefined4 *)CONCAT22(unaff_SS,local_5c),(int)param_1 + 0x7e,param_1._2_2_)
  ;
  local_16 = (int)((ulong)uVar3 >> 0x10);
  local_10 = 0;
  local_14 = 0x1a88;
  local_12 = 0x1010;
  uVar2 = GETSYSCOLOR((undefined2 *)&DAT_1048_1008,5);
  uVar1 = CREATESOLIDBRUSH(0x1590,uVar2);
  FUN_1008_3aec((int)&local_14,unaff_SS,uVar1);
  uVar2 = local_10;
  if (unaff_SS == 0 && (undefined2 *)&stack0x0000 == (undefined2 *)&DAT_1048_0014) {
    uVar2 = 0;
  }
  FILLRECT((undefined2 *)&DAT_1048_1008,uVar2,&local_20,unaff_SS);
  piVar4 = FUN_1018_e8aa(*(int *)((int)param_1 + 0x1c),*(undefined2 *)((int)param_1 + 0x1e),
                         *(int *)((int)param_1 + 0x22),2,*(uint *)((int)param_1 + 0x20),local_5c,
                         unaff_SS,local_e,unaff_SS);
  local_a = *piVar4;
  local_8 = ((int *)piVar4)[1];
  INFLATERECT(0x1018,((local_8 - local_1a) + local_1e) / 2,((local_a - local_1c) + local_20) / 2,
              &local_20);
  FUN_1020_0618(*(int *)((int)param_1 + 0x1c),*(undefined2 *)((int)param_1 + 0x1e),1,local_30 + 4,
                unaff_SS,*(int *)((int)param_1 + 0x22),2,*(uint *)((int)param_1 + 0x20),&local_20,
                unaff_SS,local_5c,unaff_SS);
  if (*(int *)((int)param_1 + 0x84) == 0) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_1000_c738((undefined4 *)((int)param_1 + 0x2a),param_1._2_2_,0x802b,(int)param_1,
                  param_1._2_2_,local_30,unaff_SS,0,0x4000);
    if (param_1 == 0xff82) {
      local_4 = 0;
    }
    else {
      local_4 = *(undefined2 *)((int)param_1 + 0x82);
    }
    SENDMESSAGE(0x1000,1,0,local_4,0x30);
    FUN_1020_4584(CONCAT22(param_1._2_2_,(int)param_1 + 0x2a),1,
                  *(uint *)((int)*(undefined4 *)((int)param_1 + 0x1c) + 0x5a),0x802b,1,
                  *(int *)((int)param_1 + 0x28));
  }
  uVar2 = *(undefined2 *)((int)param_1 + 0x3e);
  MOVEWINDOW(0x1020,1,local_22 - local_26,local_24 - local_30[4],local_26,local_30[4]);
  uVar5 = *(undefined2 *)((int)param_1 + 0x3e);
  SHOWWINDOW(0x1590,5);
  if (*(int *)((int)param_1 + 0x84) == 0) {
    *(undefined2 *)((int)param_1 + 0x84) = 1;
    uVar1 = SETFOCUS(0x1590,*(undefined2 *)((int)param_1 + 0x3e),uVar5,uVar2);
    FUN_1000_3f12(uVar1);
  }
  FUN_1008_33de((undefined4 *)CONCAT22(unaff_SS,local_5c),local_6);
  FUN_1008_32e0((undefined4 *)CONCAT22(unaff_SS,local_5c),(int)uVar3,local_16);
  FUN_1008_3b7e(&local_14,unaff_SS);
  FUN_1008_3a42(local_5c,unaff_SS);
  return;
}


