
/* ==== FUN_1008_2280 @ 1008:2280 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2280(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1008:2280-1008:2563
 */

undefined2 __stdcall16far
FUN_1008_2280(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 local_e;
  
  *(undefined2 *)((int)param_1 + 0x3a) = param_3;
  *(int *)(param_1 + 0xf) = param_4;
  puVar3 = (undefined4 *)FUN_1008_9db6(0x20);
  if (param_4 == 0 && puVar3 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = FUN_1008_1c70(puVar3,param_4);
  }
  iVar5 = (int)((ulong)puVar8 >> 0x10);
  *(undefined4 **)(param_1 + 0x26) = (undefined4 *)puVar8;
  *(int *)((int)param_1 + 0x9a) = iVar5;
  *(undefined2 *)((int)*(undefined4 *)param_1[0x26] + 0x1c) = 0x7009;
  uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  pbVar1 = (byte *)((int)uVar2 + 0xc);
  *pbVar1 = *pbVar1 | 0x40;
  uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  pbVar1 = (byte *)((int)uVar2 + 0xd);
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined2 *)((int)param_1[0x26] + 4) = 1;
  puVar4 = (undefined2 *)FUN_1008_9db6(0x22);
  if (iVar5 == 0 && puVar4 == (undefined2 *)0x0) {
    puVar9 = (undefined2 *)0x0;
  }
  else {
    puVar9 = FUN_1008_00f8(puVar4,iVar5);
  }
  *(undefined2 *)((int)param_1 + 0x3e) = (undefined2 *)puVar9;
  *(int *)(param_1 + 0x10) = (int)((ulong)puVar9 >> 0x10);
  puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3a) + 0x9c);
  iVar5 = (*(code *)*puVar9)(0x1008,*(undefined2 *)((int)param_1 + 0x3a),
                             *(undefined2 *)(param_1 + 0xf),*(undefined2 *)(param_1 + 0x26),
                             *(undefined2 *)((int)param_1 + 0x9a));
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    puVar3 = (undefined4 *)((int)param_1 + 0x42);
    local_e = (undefined4 *)CONCAT22(param_2,puVar3);
    FUN_1008_407e(puVar3,param_2,*(uint *)((int)uVar2 + 10));
    uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3e) + 0x14);
    (*(code *)*puVar9)(0x1008,*(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10),
                       *(undefined2 *)((int)uVar2 + 10));
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x3e) + 8) = 1;
    *(undefined2 *)((int)param_1 + 0x4a) = 1;
    uVar2 = *local_e;
    puVar9 = (undefined2 *)((int)uVar2 + 0x24);
    (*(code *)*puVar9)(0x1008,puVar3,param_2);
    uVar6 = GETDC(0x1008,*(undefined2 *)(param_1 + 5));
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3e) + 0x18);
    (*(code *)*puVar9)(0x1190,*(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10),
                       uVar6);
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3a) + 0xa0);
    (*(code *)*puVar9)(0x1190,*(undefined2 *)((int)param_1 + 0x3a),*(undefined2 *)(param_1 + 0xf),
                       *(undefined2 *)(param_1 + 0x26),*(undefined2 *)((int)param_1 + 0x9a),
                       *(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10));
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3e) + 0x20);
    (*(code *)*puVar9)(0x1190,*(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10));
    uVar7 = *(undefined2 *)(param_1 + 5);
    RELEASEDC(0x1190,uVar6);
    puVar9 = (undefined2 *)((int)uVar2 + 0x28);
    (*(code *)*puVar9)(0x1190,puVar3,param_2,0xffff,uVar7);
    uVar7 = GETDEVICECAPS(0x1190,0x58);
    *(undefined2 *)(param_1 + 0x24) = uVar7;
    uVar7 = GETDEVICECAPS(0x1190,0x5a);
    *(undefined2 *)((int)param_1 + 0x92) = uVar7;
    iVar5 = *(int *)((int)param_1[0x26] + 10);
    *(int *)((int)param_1 + 0x8a) = iVar5;
    if (iVar5 == 0) {
      *(undefined2 *)((int)param_1 + 0x8a) = 1;
    }
    else if (*(uint *)((int)param_1 + 0x86) < *(uint *)((int)param_1 + 0x8a)) {
      *(undefined2 *)((int)param_1 + 0x8a) = *(undefined2 *)((int)param_1 + 0x86);
    }
    *(undefined2 *)((int)param_1 + 0x82) = *(undefined2 *)((int)param_1 + 0x8a);
    FUN_1008_75d4((undefined4 *)CONCAT22(param_2,param_1),(undefined2 *)0x1010044c,
                  (undefined2 *)0x1010044c,1,1,1);
    uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    if ((*(uint *)((int)uVar2 + 0x16) < 0x8000) &&
       (uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28),
       uVar7 = (undefined2)((ulong)uVar2 >> 0x10), iVar5 = (int)uVar2,
       (uint)(*(int *)(iVar5 + 0x16) - *(int *)(iVar5 + 0x14)) < 0x8000)) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar5 = (int)uVar2;
      FUN_1000_2652((undefined4 *)CONCAT22(param_2,param_1),0,*(undefined2 *)(iVar5 + 0x16),
                    *(undefined2 *)(iVar5 + 0x14),1);
    }
    else {
      SHOWSCROLLBAR(0x1008,0,1);
    }
    FUN_1008_365c(param_1,param_2,1,*(uint *)((int)param_1[0x26] + 8));
    uVar7 = 1;
  }
  return uVar7;
}


