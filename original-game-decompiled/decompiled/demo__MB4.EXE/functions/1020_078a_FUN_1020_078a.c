
/* ==== FUN_1020_078a @ 1020:078a ==== 
 * signature: undefined __stdcall16far FUN_1020_078a(undefined2 param_1, undefined2 param_2, char param_3, int * param_4, undefined2 param_5)
 * body: 1020:078a-1020:0806;1020:0808-1020:0822;1020:0824-1020:08c0;1020:08c2-1020:08d1
 */

void __stdcall16far
FUN_1020_078a(undefined2 param_1,undefined2 param_2,char param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 local_48 [2];
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  undefined4 local_30 [2];
  undefined4 local_28 [2];
  undefined4 local_20 [2];
  undefined4 local_18 [2];
  undefined4 *local_10;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  int local_4;
  
  iVar1 = FUN_1000_3b5a(param_4,param_5,param_3);
  if (iVar1 != -1) {
    local_4 = FUN_1000_85e8((int *)CONCAT22(param_5,param_4),param_3);
    local_6 = (uint)(iVar1 == 0);
    if (local_6 == 0) {
      local_c = FUN_1000_858e((int *)CONCAT22(param_5,param_4),iVar1,local_20,unaff_SS);
    }
    else {
      local_c = FUN_1000_37a6(local_18,unaff_SS,(char *)0x1944,0x1010);
    }
    local_8 = (uint)(param_4[2] - local_4 == 1);
    local_10 = local_c;
    if (local_8 == 0) {
      puVar3 = FUN_1000_8490((int *)CONCAT22(param_5,param_4),local_4 + 1,local_30,unaff_SS);
    }
    else {
      puVar3 = FUN_1000_37a6(local_28,unaff_SS,(char *)0x1944,0x1010);
    }
    puVar2 = local_38;
    uVar6 = (undefined1)unaff_SS;
    uVar8 = (undefined1)((uint)unaff_SS >> 8);
    puVar5 = local_40;
    uVar7 = uVar6;
    uVar9 = uVar8;
    local_c = puVar3;
    puVar3 = local_10;
    puVar4 = FUN_1000_84be((int *)CONCAT22(param_5,param_4),(local_4 - iVar1) + -1,iVar1 + 1,
                           local_48,unaff_SS);
    puVar3 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),
                           (undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar5,
                           unaff_SS);
    puVar3 = FUN_1000_3932((undefined2 *)(undefined4 *)local_c,local_c._2_2_,
                           (undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar2,
                           CONCAT11(uVar9,uVar7));
    FUN_1000_385e(param_4,param_5,(undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    FUN_1000_3736((int *)CONCAT13(uVar8,CONCAT12(uVar6,local_38)));
    if (local_8 == 0) {
      puVar2 = local_30;
    }
    else {
      puVar2 = local_28;
    }
    FUN_1000_3736((int *)CONCAT13(uVar8,CONCAT12(uVar6,puVar2)));
    FUN_1000_3736((int *)CONCAT13(uVar8,CONCAT12(uVar6,local_40)));
    FUN_1000_3736((int *)CONCAT13(uVar8,CONCAT12(uVar6,local_48)));
    if (local_6 == 0) {
      puVar2 = local_20;
    }
    else {
      puVar2 = local_18;
    }
    FUN_1000_3736((int *)CONCAT13(uVar8,CONCAT12(uVar6,puVar2)));
  }
  return;
}


