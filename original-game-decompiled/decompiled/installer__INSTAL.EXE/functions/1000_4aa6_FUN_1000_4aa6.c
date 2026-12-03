
/* ==== FUN_1000_4aa6 @ 1000:4aa6 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4aa6(int param_1, undefined4 param_2)
 * body: 1000:4aa6-1000:4b96
 */

undefined4 __stdcall16far FUN_1000_4aa6(int param_1,long param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_e;
  uint local_a;
  uint local_8;
  uint local_6;
  
  if (param_2 == 0) {
LAB_1000_4abc:
    local_8 = 0;
    uVar1 = 0;
  }
  else {
    local_6 = 0;
    local_8 = 0;
    if (param_1 == 1) {
      local_8 = *(uint *)((int)param_2 + 2);
      uVar1 = *(undefined2 *)((int)param_2 + 4);
      goto LAB_1000_4b8d;
    }
    if (param_1 == 2) {
      for (local_a = 0; local_a < *(uint *)((int)param_2 + 8); local_a = local_a + 1) {
        iVar4 = local_a * 4;
        iVar3 = (int)param_2 + 0x1c;
        if (*(int *)(iVar3 + iVar4 + 2) != 0 || *(int *)(iVar3 + iVar4) != 0) {
          local_6 = 0;
          iVar2 = *(int *)(iVar3 + iVar4 + 2);
          for (local_e = (undefined2 *)CONCAT22(iVar2,(undefined2 *)*(undefined2 *)(iVar3 + iVar4));
              iVar2 != 0 || (undefined2 *)local_e != (undefined2 *)0x0;
              local_e = (undefined2 *)CONCAT22(iVar2,(undefined2 *)*local_e)) {
            iVar2 = ((undefined2 *)local_e)[1];
            local_6 = local_6 + 1;
          }
          if (local_8 < local_6) {
            local_8 = local_6;
          }
        }
      }
    }
    else if (param_1 == 3) {
      for (local_a = 0; local_8 = local_6, local_a < *(uint *)((int)param_2 + 8);
          local_a = local_a + 1) {
        if (*(int *)((int)param_2 + 0x1c + local_a * 4 + 2) != 0 ||
            *(int *)((int)param_2 + 0x1c + local_a * 4) != 0) {
          local_6 = local_6 + 1;
        }
      }
    }
    else {
      if (param_1 != 4) goto LAB_1000_4abc;
      local_8 = *(uint *)((int)param_2 + 8);
    }
    uVar1 = 0;
  }
LAB_1000_4b8d:
  return CONCAT22(uVar1,local_8);
}


