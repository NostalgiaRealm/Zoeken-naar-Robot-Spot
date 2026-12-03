
/* ==== FUN_1018_e91c @ 1018:e91c ==== 
 * signature: undefined __stdcall16far FUN_1018_e91c(undefined2 param_1, undefined2 param_2, int * param_3, int param_4, int param_5, undefined2 param_6, int param_7, undefined4 * param_8, undefined2 param_9)
 * body: 1018:e91c-1018:eb46;1018:eb48-1018:eb7d
 */

void __stdcall16far
FUN_1018_e91c(undefined2 param_1,undefined2 param_2,int *param_3,int param_4,int param_5,
             undefined2 param_6,int param_7,undefined4 *param_8,undefined2 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int local_3c;
  int local_3a;
  int local_38;
  int local_36;
  int local_34;
  int local_32;
  int local_30;
  int local_2e;
  undefined2 local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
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
  int local_6;
  int local_4;
  
  puVar4 = (undefined2 *)0x1000;
  local_4 = FUN_1000_3b5a((int *)param_3,param_3._2_2_,-0x45);
  if (local_4 == -1) {
    piVar7 = &param_4;
    iVar3 = ((int *)param_3)[1];
    iVar1 = *param_3;
    iVar2 = (int)*param_8;
    puVar5 = param_8;
    iVar6 = ((int *)param_3)[2];
  }
  else {
    FUN_1008_b0ac((undefined *)0x379c,0x1018,3,4,&local_3c,unaff_SS);
    puVar5 = param_8;
    local_8 = (((int *)param_3)[2] - local_4) + -2;
    local_a = ((int *)param_3)[1];
    local_14 = GETTEXTEXTENT((undefined2 *)&DAT_1048_1008,local_4,*param_3,local_a);
    local_a = ((int *)param_3)[1];
    local_18 = GETTEXTEXTENT(0x1590,local_4 + 2,*param_3,local_a);
    local_28 = param_4;
    local_26 = param_5;
    local_22 = param_7;
    local_24 = param_4 + (int)local_14;
    local_2e = param_5;
    local_2c = param_6;
    local_2a = param_7;
    local_30 = param_4 + (int)local_18;
    local_1e = param_5;
    local_1a = param_7;
    local_20 = local_24;
    local_1c = local_30;
    INFLATERECT(0x1590,0,(local_24 - local_30) / 10,&local_20);
    iVar3 = local_1a - local_1e;
    local_6 = (local_1c - local_20) / 2;
    RECTANGLE(0x1590,(iVar3 * 3) / 5 + local_1e,local_6 + local_20,(iVar3 * 2) / 5 + local_1e,
              local_20);
    local_3c = local_6 + local_20;
    local_3a = iVar3 / 5 + local_1e;
    local_36 = iVar3 / 2 + local_1e;
    local_38 = local_1c;
    local_32 = (iVar3 * 4) / 5 + local_1e;
    local_34 = local_3c;
    local_10 = local_3c;
    local_e = local_32;
    local_6 = FUN_1008_3424((undefined4 *)CONCAT22(param_9,puVar5),2);
    POLYGON((undefined2 *)&DAT_1048_1008,3,&local_3c,unaff_SS);
    puVar4 = (undefined2 *)&DAT_1048_1008;
    FUN_1008_3424((undefined4 *)CONCAT22(param_9,puVar5),local_6);
    iVar2 = (int)*puVar5;
    (*(code *)*(undefined2 *)(iVar2 + 0x68))
              ((undefined2 *)&DAT_1048_1008,puVar5,param_9,0,0,local_4,*param_3,((int *)param_3)[1],
               &local_28);
    piVar7 = &local_30;
    iVar3 = ((int *)param_3)[1];
    iVar1 = *param_3 + local_4 + 2;
    iVar6 = local_8;
  }
  (*(code *)*(undefined2 *)(iVar2 + 0x68))(puVar4,puVar5,param_9,0,0,iVar6,iVar1,iVar3,piVar7);
  return;
}


