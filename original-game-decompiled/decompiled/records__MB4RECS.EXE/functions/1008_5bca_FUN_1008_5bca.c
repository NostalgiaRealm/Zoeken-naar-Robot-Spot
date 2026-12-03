
/* ==== FUN_1008_5bca @ 1008:5bca ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5bca(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5bca-1008:5d80
 */

undefined2 __stdcall16far FUN_1008_5bca(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_72;
  undefined2 local_6e;
  undefined2 local_50 [5];
  undefined1 local_46 [18];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined1 local_2a [18];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e [4];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_0896(local_e,unaff_SS);
  local_18 = 0xdd46;
  local_16 = 0x1008;
  local_14 = 0;
  local_12 = 0xffff;
  local_10 = 0xffff;
  iVar2 = FUN_1000_097e((int)local_e,unaff_SS,(int)&local_18,unaff_SS,0x20);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)();
    local_4 = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1000,param_1);
    *(undefined2 *)((undefined4 *)param_1 + 0x10) = 1;
    FUN_1000_52ea((undefined2 *)&local_72,unaff_SS,0,0,0x200,3,local_e,unaff_SS);
    local_6e = 0;
    local_72 = param_1;
    FUN_1000_5026(&local_34);
    iVar2 = CATCH(0x1000,local_2a);
    if (iVar2 == 0) {
      FUN_1000_3f1e();
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)(0x1000,param_1,&local_72);
      FUN_1000_544e((int)&local_72,unaff_SS);
      FUN_1000_0ba0((int)local_e,unaff_SS);
      FUN_1000_504a();
      FUN_1000_3f30();
      *(undefined2 *)((undefined4 *)param_1 + 0x10) = 0;
      local_4 = 1;
    }
    else {
      local_4 = local_30;
      local_6 = local_32;
      FUN_1000_0be2((int)local_e,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)(0x1000,param_1);
      FUN_1000_3f30();
      FUN_1000_5026(local_50);
      iVar2 = CATCH(0x1000,local_46);
      if (iVar2 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x58);
        (*(code *)*puVar1)(0x1190,param_1,0xf101,0,local_6,local_4,param_2);
      }
      FUN_1000_504a();
      local_4 = 0;
      FUN_1000_504a();
    }
    FUN_1000_53ce((undefined4 *)CONCAT22(unaff_SS,&local_72));
  }
  local_18 = 0xc2fe;
  local_16 = 0x1008;
  FUN_1000_08e8(local_e,unaff_SS);
  return local_4;
}


