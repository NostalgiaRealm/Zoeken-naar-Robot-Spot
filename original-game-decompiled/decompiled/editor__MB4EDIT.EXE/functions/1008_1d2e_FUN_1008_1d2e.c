
/* ==== FUN_1008_1d2e @ 1008:1d2e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1d2e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:1d2e-1008:1ee4
 */

undefined2 __stdcall16far FUN_1008_1d2e(undefined4 *param_1,undefined2 param_2)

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
  
  FUN_1000_146a(local_e,unaff_SS);
  local_18 = 0xc072;
  local_16 = 0x1010;
  local_14 = 0;
  local_12 = 0xffff;
  local_10 = 0xffff;
  iVar2 = FUN_1000_1552((int)local_e,unaff_SS,(int)&local_18,unaff_SS,0x20);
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
    FUN_1000_5fa2((undefined2 *)&local_72,unaff_SS,0,0,0x200,3,local_e,unaff_SS);
    local_6e = 0;
    local_72 = param_1;
    FUN_1000_5cd2(&local_34);
    iVar2 = CATCH(0x1000,local_2a);
    if (iVar2 == 0) {
      FUN_1000_4bdc();
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)(0x1000,param_1,&local_72);
      FUN_1000_6106((int)&local_72,unaff_SS);
      FUN_1000_1774((int)local_e,unaff_SS);
      FUN_1000_5cf6();
      FUN_1000_4bee();
      *(undefined2 *)((undefined4 *)param_1 + 0x10) = 0;
      local_4 = 1;
    }
    else {
      local_4 = local_30;
      local_6 = local_32;
      FUN_1000_17b6((int)local_e,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)(0x1000,param_1);
      FUN_1000_4bee();
      FUN_1000_5cd2(local_50);
      iVar2 = CATCH(0x1000,local_46);
      if (iVar2 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x58);
        (*(code *)*puVar1)(0x1208,param_1,0xf101,0,local_6,local_4,param_2);
      }
      FUN_1000_5cf6();
      local_4 = 0;
      FUN_1000_5cf6();
    }
    FUN_1000_6086((undefined4 *)CONCAT22(unaff_SS,&local_72));
  }
  local_18 = 0x7f8;
  local_16 = 0x1010;
  FUN_1000_14bc(local_e,unaff_SS);
  return local_4;
}


