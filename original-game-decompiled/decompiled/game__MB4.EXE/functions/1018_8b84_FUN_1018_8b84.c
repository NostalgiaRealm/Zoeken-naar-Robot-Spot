
/* ==== FUN_1018_8b84 @ 1018:8b84 ==== 
 * signature: int * __stdcall16far FUN_1018_8b84(undefined4 param_1, int param_2, int param_3, int * param_4, int * param_5, int * param_6, int * param_7, int * param_8, int param_9, int param_10, int param_11)
 * body: 1018:8b84-1018:8c16;1018:8c18-1018:8c80;1018:8c82-1018:8d9a;1018:8d9c-1018:8dca;1018:8dcc-1018:8de0;1018:8de2-1018:8f3c;1018:8f3e-1018:8f6c
 */

int * __stdcall16far
FUN_1018_8b84(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
             int *param_7,int *param_8,int param_9,int param_10,int param_11)

{
  undefined2 uVar1;
  int *in_AX;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  uint uVar10;
  
  uVar9 = 0x1048;
  if (*param_8 == 0) {
    return in_AX;
  }
  iVar5 = *(int *)((int)param_1 + 0x79e) * 0x16;
  iVar2 = *(int *)(iVar5 + 0x10be);
  iVar4 = *param_5;
  if (iVar4 == 0) {
    piVar3 = (int *)FUN_1018_e8da(param_1,*param_8);
    if (piVar3 != (int *)0x0) {
      return piVar3;
    }
    *param_5 = 1;
    uVar10 = FUN_1008_a3e2();
    iVar2 = (int)(12000 / (long)*(int *)((int)param_1 + 0x4c));
    *param_4 = (int)uVar10 % iVar2;
    return (int *)((int)uVar10 / iVar2);
  }
  if (iVar4 == 1) {
    if (((*(int *)(iVar5 + 0x10c0) == 0) &&
        (iVar4 = FUN_1018_e9b6((int)param_1,param_1._2_2_,iVar2,*param_8), iVar4 != 0)) &&
       (iVar4 = FUN_1018_8ad2(param_1,param_2,param_3), iVar4 != 0)) goto LAB_1018_8c69;
    *param_4 = *param_4 + -1;
    if (-1 < *param_4) {
      return (int *)0x0;
    }
    if (2 < *(int *)((int)param_1 + 0x762)) {
      return (int *)0x0;
    }
    uVar10 = (uint)(*param_6 == 5);
    iVar5 = (-(uint)(uVar10 == 0) & 1) + 7;
    iVar4 = iVar5 * 6;
    iVar2 = *(int *)(iVar4 + 0xff8);
    uVar1 = *(undefined2 *)(iVar4 + 0xffa);
    piVar3 = (int *)*(int *)(iVar4 + 0xffc);
    piVar8 = piVar3;
    if (piVar3 != (int *)0x0) {
      if (0 < (int)piVar3) {
        piVar8 = (int *)(iVar2 + 4);
        piVar7 = (int *)0x0;
        piVar6 = piVar8;
        do {
          if ((*piVar6 == 0) && (piVar6[1] == 0)) goto LAB_1018_8dce;
          piVar6 = piVar6 + 4;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((int)piVar7 < (int)piVar3);
      }
      piVar7 = (int *)0x0;
      uVar9 = unaff_SS;
      if (0 < (int)piVar3) {
        piVar8 = (int *)(iVar2 + 4);
        piVar6 = piVar8;
        do {
          if (*piVar6 == 0) goto LAB_1018_8dce;
          piVar6 = piVar6 + 4;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((int)piVar7 < (int)piVar3);
      }
    }
    piVar3 = (int *)0xffff;
    goto LAB_1018_8d19;
  }
  if (iVar4 != 2) {
    if ((iVar4 != 3) && ((int *)(iVar4 + -4) != (int *)0x0)) {
      return (int *)(iVar4 + -4);
    }
    piVar3 = (int *)FUN_1018_e8da(param_1,*param_8);
    if (piVar3 != (int *)0x0) {
      return piVar3;
    }
    piVar3 = (int *)FUN_1018_6846((int)param_1,param_1._2_2_,param_9,param_10,param_11);
    return piVar3;
  }
  iVar4 = FUN_1018_e8da(param_1,*param_8);
  if (iVar4 != 0) {
    iVar4 = FUN_1018_e9b6((int)param_1,param_1._2_2_,iVar2,*param_8);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    iVar4 = FUN_1018_8ad2(param_1,param_2,param_3);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    *(int *)((int)param_1 + 0x762) = *(int *)((int)param_1 + 0x762) + -1;
LAB_1018_8c69:
    FUN_1018_8990((int)param_1,param_1._2_2_,param_5,param_6,param_7,(int *)param_8,
                  (int)((ulong)param_8 >> 0x10),param_9,param_10,param_11);
    piVar3 = (int *)FUN_1020_0166(param_1,0xffff,iVar2);
    return piVar3;
  }
  piVar3 = DAT_1048_102e;
  if (DAT_1048_1032 != 0) {
    piVar8 = (int *)0x0;
    if (0 < DAT_1048_1032) {
      piVar3 = DAT_1048_102e + 2;
      piVar7 = piVar3;
      do {
        if ((*piVar7 == 0) && (piVar7[1] == 0)) goto LAB_1018_8ed4;
        piVar7 = piVar7 + 4;
        piVar8 = (int *)((int)piVar8 + 1);
      } while ((int)piVar8 < DAT_1048_1032);
    }
    piVar8 = (int *)0x0;
    uVar9 = unaff_SS;
    if (0 < DAT_1048_1032) {
      piVar3 = DAT_1048_102e + 2;
      piVar7 = piVar3;
      do {
        if (*piVar7 == 0) goto LAB_1018_8ed4;
        piVar7 = piVar7 + 4;
        piVar8 = (int *)((int)piVar8 + 1);
      } while ((int)piVar8 < DAT_1048_1032);
    }
  }
  piVar8 = (int *)0xffff;
LAB_1018_8e6c:
  if (piVar8 == (int *)0xffff) {
    return piVar3;
  }
  iVar2 = *(int *)&DAT_1048_102e;
  uVar9 = *(undefined2 *)&DAT_1048_1030;
  *(int *)((int)param_1 + 0x762) = *(int *)((int)param_1 + 0x762) + -1;
  FUN_1018_6846((int)param_1,param_1._2_2_,param_9,param_10,param_11);
  *param_8 = *(int *)((int)piVar8 * 8 + iVar2);
  *param_7 = (int)piVar8;
  *param_6 = 9;
  *param_5 = 3;
  uVar10 = 0;
  iVar4 = 0;
  iVar2 = 1;
LAB_1018_8d8a:
  piVar3 = (int *)FUN_1018_82e6((int)param_1,param_1._2_2_,iVar2,iVar4,uVar10,param_9,param_10,
                                param_11);
  return piVar3;
LAB_1018_8dce:
  piVar8 = piVar7;
  *(undefined2 *)(iVar2 + (int)piVar8 * 8 + 4) = 1;
  piVar3 = piVar8;
LAB_1018_8d19:
  if (piVar3 == (int *)0xffff) {
    return piVar8;
  }
  iVar2 = *(int *)(iVar5 * 6 + 0xff8);
  uVar9 = *(undefined2 *)(iVar5 * 6 + 0xffa);
  *(int *)((int)param_1 + 0x762) = *(int *)((int)param_1 + 0x762) + 1;
  FUN_1018_6846((int)param_1,param_1._2_2_,param_9,param_10,param_11);
  *param_8 = *(int *)((int)piVar3 * 8 + iVar2);
  *param_7 = (int)piVar3;
  *param_6 = iVar5;
  *param_5 = 2;
  iVar4 = 1;
  iVar2 = 0;
  goto LAB_1018_8d8a;
LAB_1018_8ed4:
  piVar3 = piVar8;
  DAT_1048_102e[(int)piVar3 * 4 + 2] = 1;
  piVar8 = piVar3;
  goto LAB_1018_8e6c;
}


