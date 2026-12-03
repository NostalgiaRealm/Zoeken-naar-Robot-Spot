
/* ==== FUN_1008_34d0 @ 1008:34d0 ==== 
 * signature: undefined __stdcall16far FUN_1008_34d0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1008:34d0-1008:365b
 */

void __stdcall16far
FUN_1008_34d0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)(puVar3 + 0x21) == 0) {
    *(undefined2 *)((int)puVar3 + 0x8a) = *(undefined2 *)((int)puVar3 + 0x82);
    SHOWSCROLLBAR(unaff_CS,0,0);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28);
    if ((*(uint *)((int)uVar1 + 0x16) < 0x8000) &&
       (uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28),
       uVar7 = (undefined2)((ulong)uVar1 >> 0x10), iVar5 = (int)uVar1,
       (uint)(*(int *)(iVar5 + 0x16) - *(int *)(iVar5 + 0x14)) < 0x8000)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    SHOWSCROLLBAR(0x1190,iVar5,1);
    if (iVar5 != 0) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28);
      uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      FUN_1000_2652(param_1,0,*(undefined2 *)(iVar5 + 0x16),*(undefined2 *)(iVar5 + 0x14),1);
      FUN_1000_25c4(puVar3,uVar6,1,*(undefined2 *)(puVar3 + 0x22),1);
    }
    FUN_1008_365c(puVar3,uVar6,1,*(uint *)(puVar3 + 0x22));
  }
  else {
    *(undefined2 *)((int)puVar3 + 0x8a) = 1;
    iVar4 = param_4 * 0x14;
    uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
    iVar5 = (int)puVar3[0x15];
    uVar7 = *(undefined2 *)(iVar4 + iVar5 + 0x12);
    *(undefined2 *)(iVar5 + 0x10) = *(undefined2 *)(iVar4 + iVar5 + 0x10);
    *(undefined2 *)(iVar5 + 0x12) = uVar7;
    uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
    iVar5 = (int)puVar3[0x15];
    uVar7 = *(undefined2 *)(iVar5 + iVar4 + 10);
    *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(iVar5 + iVar4 + 8);
    *(undefined2 *)(iVar5 + 10) = uVar7;
    FUN_1008_365c(puVar3,uVar6,0,param_4 + *(int *)(puVar3 + 0x22));
    FUN_1008_2884(param_1,0);
    uVar7 = *(undefined2 *)((int)puVar3 + 0x56);
    iVar4 = *(int *)(puVar3 + 0x15) + iVar4;
    iVar5 = MULDIV(0x1008,*(undefined2 *)(iVar4 + 0xe),*(undefined2 *)(iVar4 + 0xc));
    iVar4 = MULDIV(0x1190,*(undefined2 *)(iVar4 + 0xe),*(undefined2 *)(iVar4 + 0xc));
    piVar2 = (int *)puVar3[0x15];
    FUN_1008_789e(puVar3,uVar6,iVar5 + *piVar2,iVar4 + ((int *)piVar2)[1]);
  }
  return;
}


