
/* ==== FUN_1000_af5a @ 1000:af5a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_af5a(undefined4 * param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, int param_8)
 * body: 1000:af5a-1000:b03f
 */

undefined2 __stdcall16far
FUN_1000_af5a(undefined4 *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,int param_8)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  char *local_a;
  int local_8;
  
  *(int *)((int)(undefined4 *)param_1 + 0x3a) = param_8;
  FUN_1000_367a(&local_a,unaff_SS);
  bVar1 = FUN_1000_6276((int *)&local_a,unaff_SS,param_8);
  if (CONCAT11(extraout_AH,bVar1) != 0) {
    FUN_1000_62ca('\n',0,local_a,local_8,(int *)((undefined4 *)param_1 + 0x14),param_1._2_2_);
  }
  uVar3 = FUN_1000_aeca((undefined4 *)param_1,param_1._2_2_,param_8,param_6,param_7);
  bVar1 = FUN_1000_acea((undefined4 *)param_1,param_1._2_2_,param_2,param_3,0,0,param_8,0,
                        CONCAT22(param_5,param_4),(int *)&DAT_1048_95fc,(undefined2 *)&DAT_1048_1048
                        ,param_6,param_7,*(char **)((undefined4 *)param_1 + 0x14),
                        *(int *)((int)(undefined4 *)param_1 + 0x52),(int)uVar3,
                        (int)((ulong)uVar3 >> 0x10));
  if (CONCAT11(extraout_AH_00,bVar1) == 0) {
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
    uVar2 = 0;
  }
  else {
    uVar2 = GETMENU(0x1000,*(undefined2 *)((undefined4 *)param_1 + 5));
    *(undefined2 *)((undefined4 *)param_1 + 8) = uVar2;
    FUN_1000_a942((int)(undefined4 *)param_1,param_1._2_2_,param_8,0);
    if (param_3 == 0 && param_2 == 0) {
      FUN_1000_4ee0(1,1,0,0,0,0x364,*(undefined2 *)((undefined4 *)param_1 + 5));
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
    uVar2 = 1;
  }
  return uVar2;
}


