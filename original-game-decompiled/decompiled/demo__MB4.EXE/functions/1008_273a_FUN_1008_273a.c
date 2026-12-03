
/* ==== FUN_1008_273a @ 1008:273a ==== 
 * signature: bool __stdcall16far FUN_1008_273a(undefined4 param_1, undefined4 * param_2, int param_3, int param_4, uint param_5, uint param_6, undefined2 param_7, int * param_8, undefined2 param_9)
 * body: 1008:273a-1008:2958
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1008_273a(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
             uint param_6,undefined2 param_7,int *param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  char cVar4;
  undefined1 extraout_AH;
  undefined2 uVar5;
  int unaff_SS;
  bool bVar6;
  long lVar7;
  undefined2 local_1ec [20];
  undefined1 local_1c4 [4];
  undefined2 local_1c0;
  int local_1bc;
  undefined2 local_1ba;
  uint local_1b4;
  int local_1b2;
  undefined4 local_1ac;
  int local_198;
  undefined2 local_196;
  uint local_194;
  uint local_192;
  int local_17a [166];
  int local_2e [4];
  int local_26 [4];
  int local_1e;
  undefined2 local_1c;
  int local_16;
  undefined2 local_14;
  undefined2 local_c;
  undefined4 local_a;
  int local_6;
  int iStack_4;
  
  FUN_1000_884c(local_1ec,unaff_SS,0,0,(char *)0x0,0,6,0,(undefined2 *)0x0,0,0,0,param_4);
  FUN_1000_367a(&local_1e,unaff_SS);
  FUN_1000_6276(&local_1e,unaff_SS,param_7);
  local_194 = local_194 | param_5;
  local_192 = local_192 | param_6;
  FUN_1000_367a(&local_16,unaff_SS);
  FUN_1000_367a(local_26,unaff_SS);
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    local_a = (undefined2 *)
              CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                       (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
    while( true ) {
      iVar3 = local_a._2_2_;
      puVar2 = (undefined2 *)local_a;
      if (local_a._2_2_ == 0 && (undefined2 *)local_a == (undefined2 *)0x0) break;
      _local_6 = CONCAT22(local_a._2_2_,local_6);
      local_a = (undefined2 *)CONCAT22(((undefined2 *)local_a)[1],(undefined2 *)*local_a);
      FUN_1008_2610(&local_16,unaff_SS,(int)local_1c4,unaff_SS,(undefined4 *)puVar2[4],puVar2[5],
                    (int *)0x0,0);
    }
  }
  else {
    FUN_1008_2610(&local_16,unaff_SS,(int)local_1c4,unaff_SS,param_2,param_3,local_26,unaff_SS);
  }
  FUN_1000_367a(local_2e,unaff_SS);
  FUN_1000_6276(local_2e,unaff_SS,0xf002);
  FUN_1000_8460(&local_16,unaff_SS,local_2e,unaff_SS);
  FUN_1000_843a(&local_16,unaff_SS);
  FUN_1000_83f8(&local_16,unaff_SS,(char *)0x9c08,0x1020);
  FUN_1000_843a(&local_16,unaff_SS);
  bVar6 = 0xfffe < local_1b4;
  local_1b4 = local_1b4 + 1;
  local_1b2 = local_1b2 + (uint)bVar6;
  local_1bc = local_16;
  local_1ba = local_14;
  if (DAT_1048_8072 == 0 && DAT_1048_8070 == (int *)0x0) {
    lVar7 = 0;
  }
  else {
    local_a = (undefined2 *)CONCAT22(DAT_1048_8072,(undefined2 *)local_a);
    _local_6 = CONCAT22(DAT_1048_8070[1],*_DAT_1048_8070);
    puVar1 = (undefined2 *)(*_DAT_1048_8070 + 0x6c);
    lVar7 = (*(code *)*puVar1)(0x1000,DAT_1048_8070,DAT_1048_8072);
    local_c = (undefined2)((ulong)lVar7 >> 0x10);
  }
  if (lVar7 == 0) {
    local_1c0 = 0;
  }
  else {
    local_1c0 = *(undefined2 *)((int)lVar7 + 0x14);
  }
  local_198 = local_1e;
  local_196 = local_1c;
  local_1ac = FUN_1000_3a74(param_8,param_9,0x104);
  cVar4 = FUN_1000_89ce((int)local_1ec,unaff_SS);
  FUN_1000_3aea((undefined4 *)CONCAT22(param_9,param_8),0xffff);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_2e));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_26));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_16));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_17a));
  FUN_1000_5c3a(local_1ec,unaff_SS);
  return CONCAT11(extraout_AH,cVar4) == 1;
}


