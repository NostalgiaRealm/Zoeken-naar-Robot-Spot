
/* ==== FUN_1020_20d2 @ 1020:20d2 ==== 
 * signature: int * __stdcall16far FUN_1020_20d2(int param_1, undefined2 param_2, int param_3, int param_4, int * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, int * param_9)
 * body: 1020:20d2-1020:217a;1020:217c-1020:222a
 */

int * __stdcall16far
FUN_1020_20d2(int param_1,undefined2 param_2,int param_3,int param_4,int *param_5,undefined2 param_6
             ,undefined2 param_7,undefined2 param_8,int *param_9)

{
  int iVar1;
  int extraout_DX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_22 [4];
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  local_a = 0;
  uVar2 = 0x1020;
  FUN_1020_3060(param_1,param_2,(uint)(param_3 == 0),param_5,param_6);
  iVar1 = param_5[2];
  local_e = CONCAT22(local_e._2_2_,(int)local_e);
  while (0 < iVar1) {
    iVar1 = FUN_1000_3b5a(param_5,param_6,'\n');
    if (iVar1 == -1) {
      local_6 = *param_5;
      local_4 = param_5[1];
      uVar3 = GETTEXTEXTENT(0x1000,param_5[2],local_6,local_4);
      local_12 = uVar3;
      local_e = uVar3;
      FUN_1000_388e(param_5,param_6,(char *)0x1952,0x1010);
      uVar3 = local_e;
    }
    else {
      FUN_1000_853a((int *)CONCAT22(param_6,param_5),iVar1,(undefined4 *)&local_1a,unaff_SS);
      uVar3 = GETTEXTEXTENT(0x1000,local_16,local_1a,local_18);
      local_12 = uVar3;
      local_e = uVar3;
      puVar4 = FUN_1000_843c((int *)CONCAT22(param_6,param_5),iVar1 + 1,(undefined4 *)local_22,
                             unaff_SS);
      FUN_1000_385e(param_5,param_6,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10))
      ;
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1a));
      uVar3 = local_e;
    }
    local_e._2_2_ = (int)((ulong)uVar3 >> 0x10);
    local_e._0_2_ = (int)uVar3;
    uVar2 = 0x1000;
    local_8 = local_8 + local_e._2_2_;
    if ((int)local_e < local_a) {
      local_e._0_2_ = local_a;
    }
    local_a = (int)local_e;
    local_e = uVar3;
    iVar1 = param_5[2];
  }
  if (param_4 != 0) {
    GETTEXTEXTENT(uVar2,1,0x6678,0x1020);
    local_8 = local_8 + extraout_DX / 2;
  }
  *param_9 = local_a;
  ((int *)param_9)[1] = local_8;
  return param_9;
}


