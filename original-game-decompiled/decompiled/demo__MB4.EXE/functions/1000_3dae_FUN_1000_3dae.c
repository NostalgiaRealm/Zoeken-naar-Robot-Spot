
/* ==== FUN_1000_3dae @ 1000:3dae ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3dae(int param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5, undefined4 * param_6)
 * body: 1000:3dae-1000:3eac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1000_3dae(int param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5,
             undefined4 *param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_36 [18];
  undefined2 local_24 [9];
  undefined2 local_12;
  undefined2 local_10;
  int *local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  puVar5 = local_24;
  puVar4 = (undefined2 *)&DAT_1048_8d74;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  DAT_1048_8d74 = param_5;
  DAT_1048_8d76 = param_4;
  DAT_1048_8d78 = param_3;
  DAT_1048_8d7a = param_1;
  DAT_1048_8d7c = param_2;
  FUN_1000_7874(&local_40);
  uVar6 = 0x1590;
  iVar3 = CATCH(0x1000,local_36);
  if (iVar3 == 0) {
    local_6._2_2_ = (undefined1 *)DAT_1048_8070[0x4e];
    if ((param_4 == 0x111) && (param_1 == 0)) {
      local_6._2_2_ = (undefined1 *)DAT_1048_8070[0x4d];
    }
    if (local_6._2_2_ != (undefined1 *)0x0) {
      uVar6 = 0x1000;
      iVar3 = FUN_1000_3d8a(local_6._2_2_);
      if (iVar3 == 0) {
        uVar6 = 0x1000;
        FUN_1000_7a10();
      }
    }
    puVar1 = (undefined2 *)((int)*param_6 + 0x58);
    local_6 = (*(code *)*puVar1)(uVar6,param_6,param_1,param_2,param_3,param_4);
  }
  else {
    local_10 = local_3c;
    local_c = DAT_1048_8072;
    local_a = *_DAT_1048_8070;
    local_8 = DAT_1048_8070[1];
    local_12 = local_3e;
    local_e = DAT_1048_8070;
    local_6 = (*(code *)*(undefined2 *)(local_a + 0x5c))
                        (0x1590,DAT_1048_8070,DAT_1048_8072,(undefined2 *)&DAT_1048_8d74,
                         (undefined2 *)&DAT_1048_1048,local_3e,local_3c);
  }
  FUN_1000_7898();
  puVar4 = (undefined2 *)&DAT_1048_8d74;
  puVar5 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return local_6;
}


