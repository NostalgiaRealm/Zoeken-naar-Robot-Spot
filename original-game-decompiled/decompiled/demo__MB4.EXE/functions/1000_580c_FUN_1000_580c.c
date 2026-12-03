
/* ==== FUN_1000_580c @ 1000:580c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_580c(int param_1, uint param_2)
 * body: 1000:580c-1000:58d7
 */

undefined4 __stdcall16far FUN_1000_580c(int param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 *puVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  uint *puVar5;
  undefined2 unaff_SS;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    bVar2 = FUN_1000_a3a4(param_1,(undefined2 *)&DAT_1048_1048,(int *)CONCAT22(unaff_SS,&local_12),
                          param_2);
    if (CONCAT11(extraout_AH,bVar2) == 0) {
      bVar2 = FUN_1000_a3a4(param_1 + 0x16,(undefined2 *)&DAT_1048_1048,
                            (int *)CONCAT22(unaff_SS,&local_12),param_2);
      if (CONCAT11(extraout_AH_00,bVar2) == 0) {
        local_e = FUN_1008_8736(0x4028,(undefined2 *)&DAT_1048_1008);
        local_c = in_DX;
        local_6 = FUN_1000_2f24(*(int *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x2e));
        uVar4 = (undefined2)((ulong)local_6 >> 0x10);
        puVar3 = FUN_1000_a3e6(param_1 + 0x16,(undefined2 *)&DAT_1048_1048,param_2);
        *puVar3 = (int)local_6;
        puVar3[1] = local_6._2_2_;
        FUN_1008_8736(local_e,local_c);
        puVar5 = (uint *)(*(int *)(param_1 + 0x30) + (int)local_6);
        *puVar5 = param_2;
        if (*(int *)(param_1 + 0x32) != 2) {
          return local_6;
        }
        puVar5[1] = param_2;
        return local_6;
      }
      *(uint *)(*(int *)(param_1 + 0x30) + local_12) = param_2;
    }
    uVar1 = CONCAT22(local_10,local_12);
  }
  return uVar1;
}


