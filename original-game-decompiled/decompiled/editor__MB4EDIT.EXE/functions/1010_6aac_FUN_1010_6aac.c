
/* ==== FUN_1010_6aac @ 1010:6aac ==== 
 * signature: int * __stdcall16far FUN_1010_6aac(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, int * param_9)
 * body: 1010:6aac-1010:6bf2
 */

int * __stdcall16far
FUN_1010_6aac(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int *param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,int *param_9)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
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
  
  local_a = 0;
  local_8 = 0;
  uVar3 = 0x1010;
  FUN_1010_79e4(CONCAT22(param_2,param_1),(uint)(param_3 == 0),param_5,param_6);
  uVar1 = CONCAT22(local_e._2_2_,local_8);
  while( true ) {
    iVar2 = local_a;
    local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_8 = (int)uVar1;
    if (param_5[2] < 1) break;
    iVar2 = FUN_1000_1eb4(param_5,param_6,'\n');
    if (iVar2 == -1) {
      local_6 = *param_5;
      local_4 = param_5[1];
      local_e = GETTEXTEXTENT(0x1000,param_5[2],local_6,local_4);
      local_12 = local_e;
      FUN_1000_1be8(param_5,param_6,(char *)0x732,0x1010);
      uVar1 = local_e;
    }
    else {
      FUN_1000_68ec((int *)CONCAT22(param_6,param_5),iVar2,(undefined4 *)&local_1a,unaff_SS);
      local_e = GETTEXTEXTENT(0x1000,local_16,local_1a,local_18);
      local_12 = local_e;
      puVar4 = FUN_1000_67ee((int *)CONCAT22(param_6,param_5),iVar2 + 1,(undefined4 *)local_22,
                             unaff_SS);
      FUN_1000_1bb8(param_5,param_6,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10))
      ;
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_22));
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_1a));
      uVar1 = local_e;
    }
    local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_e._0_2_ = (int)uVar1;
    uVar3 = 0x1000;
    local_a = local_a + local_e._2_2_;
    if ((int)local_e < local_8) {
      uVar1 = CONCAT22(local_e._2_2_,local_8);
    }
  }
  if (param_4 != 0) {
    GETTEXTEXTENT(uVar3,1,0x344a,0x1010);
    local_a = iVar2 + extraout_DX / 2;
  }
  *param_9 = local_8;
  ((int *)param_9)[1] = local_a;
  return param_9;
}


