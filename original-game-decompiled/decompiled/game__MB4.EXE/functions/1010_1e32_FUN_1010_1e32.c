
/* ==== FUN_1010_1e32 @ 1010:1e32 ==== 
 * signature: undefined __stdcall16far FUN_1010_1e32(undefined4 * param_1, undefined2 param_2)
 * body: 1010:1e32-1010:1f52;1010:1f54-1010:1fb4;1010:1fb6-1010:1fdc
 */

void __stdcall16far FUN_1010_1e32(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 extraout_AH;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined2 local_2c;
  code *local_2a;
  code *local_28;
  int local_26;
  undefined2 local_24;
  int local_1e [4];
  int local_16 [4];
  int local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = *(int *)(param_1 + 0x41);
  local_6 = *(undefined2 *)((int)param_1 + 0x106);
  puVar6 = (undefined4 *)FUN_1000_b476((undefined4 *)CONCAT22(param_2,param_1));
  local_8 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar6 + 0xb8);
  iVar3 = (*(code *)*puVar1)(0x1000,puVar6,0,1,local_4,local_6);
  if (iVar3 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    puVar6 = (undefined4 *)(*(code *)*puVar1)(0x1000,param_1,param_2);
    local_4 = (int)((ulong)puVar6 >> 0x10);
    puVar4 = (undefined4 *)puVar6;
    FUN_1000_367a(&local_e,unaff_SS);
    FUN_1000_3698((undefined4 *)&local_26,unaff_SS,(int *)(puVar4 + 7),local_4);
    bVar2 = FUN_1008_26f4(CONCAT22(*(undefined2 *)(param_1 + 0x17),
                                   *(undefined2 *)((int)param_1 + 0x5a)),(undefined4 *)0x0,0,1,
                          0x1010,0,0x9d14,&local_e,unaff_SS);
    if ((CONCAT11(extraout_AH,bVar2) != 0) && (local_4 != 0 || puVar4 != (undefined4 *)0x0)) {
      uVar5 = (undefined2)((ulong)*puVar4 >> 0x10);
      iVar3 = (int)*puVar4;
      local_2a = (code *)*(undefined2 *)(iVar3 + 0x4c);
      local_2c = *(undefined2 *)(iVar3 + 0x4e);
      local_28 = (code *)local_2c;
      iVar3 = (*local_2a)(0x1008,puVar4,local_4,local_e,local_c);
      if (iVar3 == 0) {
        (*local_2a)(0x1008,puVar4,local_4,local_26,local_24);
      }
      else {
        FUN_1000_385e((int *)(param_1 + 0x3f),param_2,&local_e,unaff_SS);
        *(undefined2 *)(param_1 + 0x67) = 1;
        *(undefined2 *)((int)param_1 + 0x19e) = 1;
        FUN_1000_367a(local_16,unaff_SS);
        FUN_1000_367a(local_1e,unaff_SS);
        if (*(int *)((int)param_1 + 0x106) == -0x6356) {
          uVar5 = 0x9cac;
        }
        else {
          uVar5 = *(undefined2 *)((int)param_1 + 0x106);
        }
        FUN_1000_6264(local_16,unaff_SS,uVar5);
        FUN_1000_6264(local_1e,unaff_SS,*(undefined2 *)(param_1 + 0x41));
        FUN_1010_661c((undefined4 *)CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_16),1);
        FUN_1010_661c((undefined4 *)CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_1e),2);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1e));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_16));
        FUN_1010_7084((int)param_1,param_2);
      }
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_26));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_e));
  }
  return;
}


