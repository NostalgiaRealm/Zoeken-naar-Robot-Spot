
/* ==== FUN_1010_c374 @ 1010:c374 ==== 
 * signature: undefined __stdcall16far FUN_1010_c374(int param_1, int param_2)
 * body: 1010:c374-1010:c45c;1010:c45e-1010:c4f8
 */

void __stdcall16far FUN_1010_c374(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x1d6) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x1b6) + 0x34);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x1d6) = 0;
  }
  if (param_2 == 0 && param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(param_1 + 0x14);
  }
  uVar6 = GETWINDOWLONG(unaff_CS,0xfff0);
  SETWINDOWLONG(0x1590,(int)uVar6,(uint)((ulong)uVar6 >> 0x10) | 0x200,uVar3);
  piVar4 = (int *)&DAT_1048_06e6;
  iVar5 = 0x1e;
  do {
    FUN_1018_c110(CONCAT22(param_2,param_1),*piVar4);
    piVar4[4] = 0;
    piVar4 = piVar4 + 6;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined2 *)(param_1 + 0x21c) = 0;
  piVar4 = (int *)&DAT_1048_06f0;
  do {
    iVar5 = piVar4[-3];
    if (piVar4[-2] == 0) {
      FUN_1018_bec2(CONCAT22(param_2,param_1),iVar5);
    }
    else {
      uVar6 = *(undefined4 *)(iVar5 * 0x44 + 0x19ca);
      uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
      iVar2 = (int)uVar6;
      FUN_1018_b8ba(CONCAT22(param_2,param_1),*(int *)(*piVar4 * 0xc + 0x62d8) - *(int *)(iVar2 + 4)
                    ,*(int *)(*piVar4 * 0xc + 0x62d6) - *(int *)(iVar2 + 2),0,iVar5);
    }
    piVar4 = piVar4 + 6;
  } while (piVar4 < (int *)0x858);
  FUN_1018_b89e(param_1,param_2,*(int *)(param_1 + 0x21c),0x4d);
  ERASEANIMOB(0x1018,*(undefined2 *)(param_1 + 0x2fe));
  FUN_1018_c360();
  FUN_1018_bec2(CONCAT22(param_2,param_1),0x4c);
  piVar4 = (int *)&DAT_1048_06ac;
  do {
    if (*piVar4 != 0) {
      FUN_1018_c0c0(CONCAT22(param_2,param_1),piVar4[-1]);
    }
    piVar4 = piVar4 + 2;
  } while (piVar4 < (int *)&DAT_1048_06e8);
  FUN_1018_c08e(CONCAT22(param_2,param_1),0x4f);
  FUN_1018_c6de(CONCAT22(param_2,param_1));
  *(undefined2 *)(param_1 + 0x146) = 1;
  *(undefined2 *)(param_1 + 0x148) = 0;
  *(undefined2 *)(param_1 + 0x14a) = 0;
  FUN_1018_c662(param_1,param_2,1);
  return;
}


