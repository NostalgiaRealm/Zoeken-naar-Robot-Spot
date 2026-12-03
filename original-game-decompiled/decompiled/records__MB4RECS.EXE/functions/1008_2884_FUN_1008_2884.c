
/* ==== FUN_1008_2884 @ 1008:2884 ==== 
 * signature: undefined __stdcall16far FUN_1008_2884(undefined4 * param_1, int param_2)
 * body: 1008:2884-1008:2a4d
 */

void __stdcall16far FUN_1008_2884(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_c;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  local_c = *(undefined2 *)((int)puVar6 + 0x56);
  iVar3 = *(int *)(puVar6 + 0x15) + param_2 * 0x14;
  local_a = iVar3 + 8;
  piVar5 = (int *)(iVar3 + 0xc);
  local_4 = local_c;
  uStack_8 = local_c;
  FUN_1008_27e0(puVar6,uVar7,(int *)CONCAT22(unaff_SS,&local_1a));
  uVar2 = local_4;
  iVar4 = *(int *)(puVar6 + 0x21);
  if (iVar4 == 0) {
    uVar1 = *(undefined2 *)(iVar3 + 0x12);
    *piVar5 = *(int *)(iVar3 + 0x10);
    *(undefined2 *)(iVar3 + 0xe) = uVar1;
  }
  else {
    if (iVar4 == 1) {
      iVar4 = *(int *)(iVar3 + 0x12);
      *(int *)(iVar3 + 0xe) = iVar4;
      iVar4 = (iVar4 + *(int *)(iVar3 + 0x10)) / 2;
    }
    else {
      if (iVar4 != 2) goto LAB_1008_2920;
      iVar4 = 1;
      *(undefined2 *)(iVar3 + 0xe) = 1;
    }
    *piVar5 = iVar4;
  }
LAB_1008_2920:
  MULDIV(0x1008,*(undefined2 *)(iVar3 + 0xe),*piVar5);
  MULDIV(0x1190,*(undefined2 *)(iVar3 + 0xe),*piVar5);
  local_c = *(undefined2 *)((int)puVar6 + 0x56);
  piVar5 = (int *)(*(int *)(puVar6 + 0x15) + param_2 * 0x14);
  SETRECT();
  if (*(int *)(puVar6 + 0x21) == 0) {
    local_12 = piVar5[2] - *piVar5;
    local_10 = piVar5[3] - piVar5[1];
    local_16 = piVar5[2] - *piVar5;
    local_14 = piVar5[3] - piVar5[1];
    OFFSETRECT(0x1190,(local_18 - local_14) / 2 + -1,(local_1a - local_12) / 2 + -1,piVar5);
    if (param_2 == 1) {
      OFFSETRECT();
    }
  }
  else {
    local_16 = 0x10;
    local_14 = 0x10;
    local_12 = piVar5[2] - *piVar5;
    local_10 = piVar5[3] - piVar5[1];
    local_6 = 0x10;
    local_4 = 0x10;
    FUN_1008_75d4(param_1,(undefined2 *)0x1010044c,(int *)CONCAT22(unaff_SS,&local_1a),
                  local_12 + 0x10,local_10 + 0x10,1);
  }
  return;
}


