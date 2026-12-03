
/* ==== FUN_1000_2abc @ 1000:2abc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2abc(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:2abc-1000:2b61
 */

undefined2 __stdcall16far FUN_1000_2abc(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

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
  
  FUN_1000_2b62(local_14,param_3,param_1,param_2);
  local_a = 0;
  local_4 = DAT_1010_01b6;
  DAT_1010_01b6 = *(undefined2 *)(param_1 + 5);
  FUN_1000_5026(&local_30);
  iVar2 = CATCH(0x1000,local_26);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x50);
    (*(code *)*puVar1)(0x1190,param_1,param_2,local_14);
    local_a = 1;
  }
  else {
    iVar2 = FUN_1000_5092(0x2b2,0x1010);
    if (iVar2 == 0) {
      local_8 = local_2e;
      local_6 = local_2c;
      FUN_1000_adae(0xffff,0x10,0xf108);
    }
    else {
      local_8 = local_2e;
      local_6 = local_2c;
    }
  }
  FUN_1000_504a();
  DAT_1010_01b6 = local_4;
  return local_a;
}


