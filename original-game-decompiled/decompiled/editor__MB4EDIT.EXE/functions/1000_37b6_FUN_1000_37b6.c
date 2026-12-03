
/* ==== FUN_1000_37b6 @ 1000:37b6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_37b6(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:37b6-1000:385b
 */

undefined2 __stdcall16far FUN_1000_37b6(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_26 [18];
  undefined2 local_14 [5];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_385c(local_14,param_3,param_1,param_2);
  local_a = 0;
  local_4 = DAT_1018_01fa;
  DAT_1018_01fa = *(undefined2 *)(param_1 + 5);
  FUN_1000_5cd2(&local_30);
  iVar2 = CATCH(0x1000,local_26);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x50);
    (*(code *)*puVar1)(0x1208,param_1,param_2,local_14);
    local_a = 1;
  }
  else {
    iVar2 = FUN_1000_5d3e(0x346,0x1018);
    if (iVar2 == 0) {
      local_8 = local_2e;
      local_6 = local_2c;
      FUN_1000_cab0(0xffff,0x10,0xf108);
    }
    else {
      local_8 = local_2e;
      local_6 = local_2c;
    }
  }
  FUN_1000_5cf6();
  DAT_1018_01fa = local_4;
  return local_a;
}


