
/* ==== FUN_1008_48ee @ 1008:48ee ==== 
 * signature: undefined2 __stdcall16far FUN_1008_48ee(undefined4 * param_1, undefined2 param_2)
 * body: 1008:48ee-1008:4aa4
 */

undefined2 __stdcall16far FUN_1008_48ee(undefined4 *param_1,undefined2 param_2)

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
  
  FUN_1000_3110(local_e,unaff_SS);
  local_18 = 0xb8b4;
  local_16 = 0x1020;
  local_14 = 0;
  local_12 = 0xffff;
  local_10 = 0xffff;
  iVar2 = FUN_1000_31f8((int)local_e,unaff_SS,(int)&local_18,unaff_SS,0x20);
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
    FUN_1000_7b32((undefined2 *)&local_72,unaff_SS,0,0,0x200,3,local_e,unaff_SS);
    local_6e = 0;
    local_72 = param_1;
    FUN_1000_7862(&local_34);
    iVar2 = CATCH(0x1000,local_2a);
    if (iVar2 == 0) {
      FUN_1000_675a();
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)(0x1000,param_1,&local_72);
      FUN_1000_7c96((int)&local_72,unaff_SS);
      FUN_1000_341a((int)local_e,unaff_SS);
      FUN_1000_7886();
      FUN_1000_676c();
      *(undefined2 *)((undefined4 *)param_1 + 0x10) = 0;
      local_4 = 1;
    }
    else {
      local_4 = local_30;
      local_6 = local_32;
      FUN_1000_345c((int)local_e,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)(0x1000,param_1);
      FUN_1000_676c();
      FUN_1000_7862(local_50);
      iVar2 = CATCH(0x1000,local_46);
      if (iVar2 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x58);
        (*(code *)*puVar1)(0x1578,param_1,0xf101,0,local_6,local_4,param_2);
      }
      FUN_1000_7886();
      local_4 = 0;
      FUN_1000_7886();
    }
    FUN_1000_7c16((undefined4 *)CONCAT22(unaff_SS,&local_72));
  }
  local_18 = 0x1a74;
  local_16 = 0x1010;
  FUN_1000_3162(local_e,unaff_SS);
  return local_4;
}


