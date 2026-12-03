
/* ==== FUN_1000_3e8c @ 1000:3e8c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3e8c(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, uint param_5)
 * body: 1000:3e8c-1000:3f6f
 */

undefined4 __stdcall16far
FUN_1000_3e8c(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,uint param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined1 local_32 [18];
  undefined2 local_20 [9];
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  if ((param_4 == 0x30) || (param_4 == 0x110)) {
    local_6 = (undefined4 *)FUN_1000_227e(param_5);
    local_c = 0;
    local_e = 0;
    puVar5 = local_20;
    puVar4 = (undefined2 *)&DAT_1018_0ce8;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    *(uint *)&DAT_1018_0ce8 = param_5;
    *(int *)&DAT_1018_0cea = param_4;
    *(uint *)&DAT_1018_0cec = param_3;
    *(undefined2 *)&DAT_1018_0cee = param_1;
    *(undefined2 *)&DAT_1018_0cf0 = param_2;
    FUN_1000_5cd2(&local_3c);
    iVar3 = CATCH(0x1000,local_32);
    if (iVar3 == 0) {
      if (param_4 == 0x30) {
        uVar6 = FUN_1008_0ea8(param_3);
        puVar1 = (undefined2 *)((int)*local_6 + 0x74);
        (*(code *)*puVar1)(0x1008,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),uVar6);
      }
      else {
        puVar1 = (undefined2 *)((int)*local_6 + 0x70);
        local_e = (*(code *)*puVar1)(0x1208,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        local_c = local_e >> 0xf;
      }
    }
    else {
      local_a = local_3a;
      local_8 = local_38;
      ENDDIALOG(0x1208,3);
    }
    FUN_1000_5cf6();
    puVar4 = (undefined2 *)&DAT_1018_0ce8;
    puVar5 = local_20;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
  }
  else {
    local_e = 0;
    local_c = 0;
  }
  return CONCAT22(local_c,local_e);
}


