
/* ==== FUN_1010_789e @ 1010:789e ==== 
 * signature: undefined __stdcall16far FUN_1010_789e(undefined2 param_1, undefined2 param_2, char param_3, int * param_4, undefined2 param_5)
 * body: 1010:789e-1010:79e3
 */

void __stdcall16far
FUN_1010_789e(undefined2 param_1,undefined2 param_2,char param_3,int *param_4,undefined2 param_5)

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
  undefined4 local_4c [2];
  undefined4 local_44 [2];
  undefined4 local_3c [2];
  undefined4 local_34 [2];
  undefined4 local_2c [2];
  undefined4 local_24 [2];
  undefined4 local_1c [2];
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 *local_c;
  uint local_8;
  uint local_6;
  int local_4;
  
  iVar1 = FUN_1000_1eb4(param_4,param_5,param_3);
  if (iVar1 != -1) {
    local_4 = FUN_1000_6946((int *)CONCAT22(param_5,param_4),param_3);
    local_6 = (uint)(iVar1 == 0);
    if (local_6 == 0) {
      local_14 = FUN_1000_68ec((int *)CONCAT22(param_5,param_4),iVar1,local_24,unaff_SS);
    }
    else {
      local_14 = FUN_1000_1b00(local_1c,unaff_SS,(char *)0x732,0x1010);
    }
    local_8 = (uint)(param_4[2] - local_4 == 1);
    local_c = local_14;
    if (local_8 == 0) {
      local_10 = FUN_1000_67ee((int *)CONCAT22(param_5,param_4),local_4 + 1,local_34,unaff_SS);
    }
    else {
      local_10 = FUN_1000_1b00(local_2c,unaff_SS,(char *)0x732,0x1010);
    }
    puVar2 = local_3c;
    uVar6 = (undefined1)unaff_SS;
    uVar8 = (undefined1)((uint)unaff_SS >> 8);
    puVar5 = local_44;
    uVar7 = uVar6;
    uVar9 = uVar8;
    puVar4 = local_c;
    puVar3 = FUN_1000_681c((int *)CONCAT22(param_5,param_4),-1 - (iVar1 - local_4),iVar1 + 1,
                           local_4c,unaff_SS);
    puVar4 = FUN_1000_1c8c((undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                           (undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),puVar5,
                           unaff_SS);
    puVar4 = FUN_1000_1c8c((undefined2 *)(undefined4 *)local_10,local_10._2_2_,
                           (undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),puVar2,
                           CONCAT11(uVar9,uVar7));
    FUN_1000_1bb8(param_4,param_5,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1000_1a90((int *)CONCAT13(uVar8,CONCAT12(uVar6,local_3c)));
    if (local_8 == 0) {
      puVar2 = local_34;
    }
    else {
      puVar2 = local_2c;
    }
    FUN_1000_1a90((int *)CONCAT13(uVar8,CONCAT12(uVar6,puVar2)));
    FUN_1000_1a90((int *)CONCAT13(uVar8,CONCAT12(uVar6,local_44)));
    FUN_1000_1a90((int *)CONCAT13(uVar8,CONCAT12(uVar6,local_4c)));
    if (local_6 == 0) {
      puVar2 = local_24;
    }
    else {
      puVar2 = local_1c;
    }
    FUN_1000_1a90((int *)CONCAT13(uVar8,CONCAT12(uVar6,puVar2)));
  }
  return;
}


