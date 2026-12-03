
/* ==== FUN_1010_a360 @ 1010:a360 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_a360(undefined4 param_1)
 * body: 1010:a360-1010:a38e;1010:a390-1010:a482
 */

undefined2 __stdcall16far FUN_1010_a360(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar2 = DAT_1038_8bdc - DAT_1038_8bd8;
  if (*(int *)(iVar5 + 0x158) < iVar2) {
    iVar2 = *(int *)(iVar5 + 0x158);
  }
  if (iVar2 != 0) {
    *(int *)(iVar5 + 0x158) = *(int *)(iVar5 + 0x158) - iVar2;
    piVar4 = (int *)&DAT_1048_060a;
    local_4 = 0xf;
    do {
      if (piVar4[1] != 0) {
        piVar4[2] = piVar4[2] + iVar2;
        if (-(*(int *)0x9448 - *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x15)
             ) < piVar4[2] + piVar4[3]) {
          piVar4[1] = 0;
          piVar4[2] = *(int *)(iVar5 + 0x15a);
          *(int *)(iVar5 + 0x15a) = *(int *)(iVar5 + 0x15a) + 1;
          FUN_1018_e844(param_1,*piVar4);
        }
        else {
          uVar1 = *(undefined4 *)(*piVar4 * 0x44 + 0x4786);
          uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
          iVar3 = (int)uVar1;
          FUN_1018_e23c(param_1,(piVar4[2] - *(int *)(iVar3 + 4)) + *(int *)0x9448,
                        (((*(int *)0x944a - piVar4[4]) - *(int *)0x9446) / 2 - *(int *)(iVar3 + 2))
                        + *(int *)0x9446,0,*piVar4);
        }
      }
      piVar4 = piVar4 + 5;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    return 1;
  }
  return 0;
}


