
/* ==== FUN_1008_32d6 @ 1008:32d6 ==== 
 * signature: undefined __stdcall16far FUN_1008_32d6(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:32d6-1008:33bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_32d6(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar3 = (undefined4 *)param_3;
  if (*(int *)(puVar3 + 0xf) != 0 || *(int *)((int)puVar3 + 0x3a) != 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar3 + 0x3a) + 0xa8);
    (*(code *)*puVar2)();
  }
  uVar6 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)_DAT_1018_0512 + 0x1e);
  uVar6 = *(undefined2 *)((int)_DAT_1018_0512 + 0x20);
  local_6 = (undefined4 *)CONCAT22(uVar6,puVar1);
  uVar13 = 0;
  uVar12 = *(undefined2 *)((int)puVar3 + 0x4e);
  uVar11 = *(undefined2 *)(puVar3 + 0x13);
  puVar2 = (undefined2 *)((int)*puVar1 + 0x80);
  puVar9 = puVar1;
  uVar10 = uVar6;
  (*(code *)*puVar2)();
  uVar7 = (undefined2)((ulong)puVar3[0x13] >> 0x10);
  iVar4 = (int)puVar3[0x13];
  FUN_1000_9816((undefined4 *)CONCAT22(uVar6,puVar1),1,(undefined4 *)*(undefined2 *)(iVar4 + 8),
                *(int *)(iVar4 + 10));
  puVar8 = FUN_1000_3078((int)param_1,param_2);
  if (puVar8 != local_6) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x90);
    (*(code *)*puVar2)(0x1000,param_1,param_2,param_1,param_2,param_1,param_2,1,puVar9,uVar10,uVar11
                       ,uVar12,uVar13);
  }
  puVar2 = (undefined2 *)((int)*param_3 + 0x34);
  (*(code *)*puVar2)(0x1000,param_3);
  puVar2 = (undefined2 *)((int)*local_6 + 0x78);
  (*(code *)*puVar2)(0x1000,puVar1,uVar6,1);
  uVar5 = *(undefined2 *)(puVar1 + 5);
  SENDMESSAGE(0x1000,0,0,0xe001,0x362);
  UPDATEWINDOW(0x1208,*(undefined2 *)(puVar1 + 5),uVar5);
  return;
}


