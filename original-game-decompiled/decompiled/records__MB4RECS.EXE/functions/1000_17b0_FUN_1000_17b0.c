
/* ==== FUN_1000_17b0 @ 1000:17b0 ==== 
 * signature: bool __stdcall16far FUN_1000_17b0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15, undefined2 param_16, undefined2 param_17, undefined2 param_18)
 * body: 1000:17b0-1000:18ad
 */

bool __stdcall16far
FUN_1000_17b0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16,
             undefined2 param_17,undefined2 param_18)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = param_17;
  local_4 = param_18;
  local_a = param_15;
  local_8 = param_16;
  local_e = param_13;
  local_c = param_14;
  local_12 = param_11;
  local_10 = param_12;
  local_14 = param_10;
  local_16 = param_9;
  local_18 = param_8;
  local_1a = param_7;
  local_1c = param_6;
  local_1e = param_5;
  local_20 = DAT_1010_049e;
  local_24 = param_3;
  local_22 = param_4;
  puVar8 = &local_24;
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar6 = param_1;
  uVar7 = param_2;
  iVar3 = (*(code *)*puVar1)();
  if (iVar3 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)();
    cVar2 = '\0';
  }
  else {
    FUN_1000_1724(param_1,param_2);
    uVar5 = local_4;
    iVar3 = CREATEWINDOWEX(0x1000,local_24,local_22,local_20,local_1e,local_1c,local_1a,local_18,
                           local_16,local_14,local_12,local_10,local_e,local_c,local_a,local_8,
                           local_6);
    iVar4 = FUN_1000_1776();
    if (iVar4 == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x60);
      (*(code *)*puVar1)(0x1000,param_1,param_2,uVar5,puVar6,uVar7,puVar8);
    }
    cVar2 = '\x01' - (iVar3 == 0);
  }
  return (bool)cVar2;
}


