
/* ==== FUN_1008_601a @ 1008:601a ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_601a(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:601a-1008:615a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1008_601a(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 local_11c [260];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined2 *local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_18 = (undefined2 *)
             CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                      (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  local_8 = 0;
  local_a = 0;
  local_e._2_2_ = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  FUN_1008_3e1c(param_2,param_3,local_11c,unaff_SS);
  do {
    iVar4 = local_18._2_2_;
    puVar3 = (undefined2 *)local_18;
    if (local_18._2_2_ == 0 && (undefined2 *)local_18 == (undefined2 *)0x0) break;
    local_18 = (undefined2 *)CONCAT22(((undefined2 *)local_18)[1],(undefined2 *)*local_18);
    puVar1 = (undefined4 *)puVar3[4];
    local_e._0_2_ = puVar3[5];
    puVar2 = (undefined2 *)((int)*puVar1 + 0x44);
    local_6 = puVar3;
    local_4 = iVar4;
    iVar4 = (*(code *)*puVar2)((undefined2 *)&DAT_1048_1008,puVar1,(int)local_e,&local_14);
    if (local_8 < iVar4) {
      local_a = (int)local_e;
      local_e._2_2_ = puVar1;
      local_8 = iVar4;
    }
  } while (iVar4 != 5);
  if (local_14._2_2_ == 0 && (undefined4 *)local_14 == (undefined4 *)0x0) {
    if (local_a == 0 && local_e._2_2_ == (undefined4 *)0x0) {
      local_14._0_2_ = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined2 *)((int)*local_e._2_2_ + 0x5c);
      local_14._0_2_ =
           (undefined4 *)
           (*(code *)*puVar2)((undefined2 *)&DAT_1048_1008,local_e._2_2_,local_a,1,local_11c);
    }
  }
  else {
    puVar2 = (undefined2 *)((int)*local_14 + 0x38);
    local_e = (*(code *)*puVar2)((undefined2 *)&DAT_1048_1008,(undefined4 *)local_14,local_14._2_2_)
    ;
    if (local_e != 0) {
      puVar2 = (undefined2 *)((int)*local_14 + 0x3c);
      uVar6 = (*(code *)*puVar2)((undefined2 *)&DAT_1048_1008,(undefined4 *)local_14,
                                 (int)((ulong)local_14 >> 0x10),&local_e);
      puVar7 = FUN_1000_4d30((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      local_8 = (int)((ulong)puVar7 >> 0x10);
      if (puVar7 != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*puVar7 + 0x7c);
        (*(code *)*puVar2)(0x1000,puVar7,0xffff);
      }
      uVar5 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
      puVar1 = (undefined4 *)*(int *)((int)_DAT_1048_8070 + 0x1e);
      local_4 = *(int *)((int)_DAT_1048_8070 + 0x20);
      if ((puVar1 != (undefined4 *)puVar7) || (local_4 != local_8)) {
        puVar2 = (undefined2 *)((int)*puVar1 + 0x7c);
        (*(code *)*puVar2)(0x1000,puVar1,local_4,0xffff);
      }
    }
  }
  return (undefined4 *)local_14;
}


