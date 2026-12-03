
/* ==== FUN_1010_6ce8 @ 1010:6ce8 ==== 
 * signature: undefined __stdcall16far FUN_1010_6ce8(undefined2 param_1, undefined2 param_2, int * param_3, int param_4, int param_5, undefined2 param_6, int param_7, undefined4 * param_8)
 * body: 1010:6ce8-1010:6f24
 */

void __stdcall16far
FUN_1010_6ce8(undefined2 param_1,undefined2 param_2,int *param_3,int param_4,int param_5,
             undefined2 param_6,int param_7,undefined4 *param_8)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_3c;
  int local_3a;
  int local_38;
  int local_36;
  int local_34;
  int local_32;
  int local_30;
  int local_2e;
  undefined2 uStack_2c;
  int iStack_2a;
  int local_28;
  int local_26;
  int local_24;
  int iStack_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_e;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = FUN_1000_1eb4((int *)param_3,param_3._2_2_,-0x45);
  if (local_4 == -1) {
    puVar1 = (undefined2 *)((int)*param_8 + 0x68);
    (*(code *)*puVar1)(0x1000,(undefined4 *)param_8,param_8._2_2_,0,0,((int *)param_3)[2],*param_3,
                       ((int *)param_3)[1],&param_4);
  }
  else {
    FUN_1008_7794((undefined *)0xadde,0x1010,3,4,&local_3c,unaff_SS);
    local_8 = (((int *)param_3)[2] - local_4) + -2;
    local_a = ((int *)param_3)[1];
    local_14 = GETTEXTEXTENT(0x1008,local_4,*param_3,local_a);
    local_a = ((int *)param_3)[1];
    local_18 = GETTEXTEXTENT(0x1208,local_4 + 2,*param_3,local_a);
    local_28 = param_4;
    local_26 = param_5;
    iStack_22 = param_7;
    local_24 = param_4 + (int)local_14;
    local_2e = param_5;
    uStack_2c = param_6;
    iStack_2a = param_7;
    local_30 = param_4 + (int)local_18;
    local_1e = param_5;
    local_1a = param_7;
    local_20 = local_24;
    local_1c = local_30;
    INFLATERECT(0x1208,0,(local_24 - local_30) / 10,&local_20);
    iVar4 = local_1a - local_1e;
    iVar3 = (local_1c - local_20) / 2;
    RECTANGLE(0x1208,(iVar4 * 3) / 5 + local_1e,iVar3 + local_20,(iVar4 * 2) / 5 + local_1e,local_20
             );
    local_3c = local_20 + iVar3;
    local_3a = iVar4 / 5 + local_1e;
    local_36 = iVar4 / 2 + local_1e;
    local_38 = local_1c;
    local_34 = iVar3 + local_20;
    local_32 = (iVar4 * 4) / 5 + local_1e;
    local_10 = local_34;
    local_e = local_32;
    local_6 = FUN_1008_08b8(param_8,2);
    POLYGON(0x1008,3,&local_3c,unaff_SS);
    FUN_1008_08b8(param_8,local_6);
    uVar2 = *param_8;
    puVar1 = (undefined2 *)((int)uVar2 + 0x68);
    (*(code *)*puVar1)(0x1008,(undefined4 *)param_8,(int)((ulong)param_8 >> 0x10),0,0,local_4,
                       *param_3,((int *)param_3)[1],&local_28);
    puVar1 = (undefined2 *)((int)uVar2 + 0x68);
    (*(code *)*puVar1)(0x1008,(undefined4 *)param_8,param_8._2_2_,0,0,local_8,*param_3 + local_4 + 2
                       ,((int *)param_3)[1],&local_30);
  }
  return;
}


