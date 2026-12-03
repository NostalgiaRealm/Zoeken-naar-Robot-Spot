
/* ==== FUN_1018_6202 @ 1018:6202 ==== 
 * signature: int * __stdcall16far FUN_1018_6202(undefined4 param_1, int param_2, int param_3, int * param_4, int * param_5, int * param_6, int * param_7, int * param_8, int param_9, int param_10, int param_11)
 * body: 1018:6202-1018:6294;1018:6296-1018:62fe;1018:6300-1018:6418;1018:641a-1018:6448;1018:644a-1018:645e;1018:6460-1018:65ba;1018:65bc-1018:65ea
 */

int * __stdcall16far
FUN_1018_6202(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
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
  undefined2 *unaff_SS;
  undefined2 *puVar9;
  uint uVar10;
  
  puVar9 = (undefined2 *)&DAT_1048_1048;
  if (*param_8 == 0) {
    return in_AX;
  }
  iVar5 = *(int *)((int)param_1 + 0x79e) * 0x16;
  iVar2 = *(int *)(iVar5 + 0x108e);
  iVar4 = *param_5;
  if (iVar4 == 0) {
    piVar3 = (int *)FUN_1018_bf58(param_1,*param_8);
    if (piVar3 != (int *)0x0) {
      return piVar3;
    }
    *param_5 = 1;
    uVar10 = FUN_1008_a516();
    iVar2 = (int)(12000 / (long)*(int *)((int)param_1 + 0x4c));
    *param_4 = (int)uVar10 % iVar2;
    return (int *)((int)uVar10 / iVar2);
  }
  if (iVar4 == 1) {
    if (((*(int *)(iVar5 + 0x1090) == 0) &&
        (iVar4 = FUN_1018_c034((int)param_1,param_1._2_2_,iVar2,*param_8), iVar4 != 0)) &&
       (iVar4 = FUN_1018_6150(param_1,param_2,param_3), iVar4 != 0)) goto LAB_1018_62e7;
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
    iVar2 = *(int *)(iVar4 + 0xfc8);
    uVar1 = *(undefined2 *)(iVar4 + 0xfca);
    piVar3 = (int *)*(int *)(iVar4 + 0xfcc);
    piVar8 = piVar3;
    if (piVar3 != (int *)0x0) {
      if (0 < (int)piVar3) {
        piVar8 = (int *)(iVar2 + 4);
        piVar7 = (int *)0x0;
        piVar6 = piVar8;
        do {
          if ((*piVar6 == 0) && (piVar6[1] == 0)) goto LAB_1018_644c;
          piVar6 = piVar6 + 4;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((int)piVar7 < (int)piVar3);
      }
      piVar7 = (int *)0x0;
      puVar9 = unaff_SS;
      if (0 < (int)piVar3) {
        piVar8 = (int *)(iVar2 + 4);
        piVar6 = piVar8;
        do {
          if (*piVar6 == 0) goto LAB_1018_644c;
          piVar6 = piVar6 + 4;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((int)piVar7 < (int)piVar3);
      }
    }
    piVar3 = (int *)0xffff;
    goto LAB_1018_6397;
  }
  if (iVar4 != 2) {
    if ((iVar4 != 3) && ((int *)(iVar4 + -4) != (int *)0x0)) {
      return (int *)(iVar4 + -4);
    }
    piVar3 = (int *)FUN_1018_bf58(param_1,*param_8);
    if (piVar3 != (int *)0x0) {
      return piVar3;
    }
    piVar3 = (int *)FUN_1018_3ec4((int)param_1,param_1._2_2_,param_9,param_10,param_11);
    return piVar3;
  }
  iVar4 = FUN_1018_bf58(param_1,*param_8);
  if (iVar4 != 0) {
    iVar4 = FUN_1018_c034((int)param_1,param_1._2_2_,iVar2,*param_8);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    iVar4 = FUN_1018_6150(param_1,param_2,param_3);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    *(int *)((int)param_1 + 0x762) = *(int *)((int)param_1 + 0x762) + -1;
LAB_1018_62e7:
    FUN_1018_600e((int)param_1,param_1._2_2_,param_5,param_6,param_7,(int *)param_8,
                  (int)((ulong)param_8 >> 0x10),param_9,param_10,param_11);
    piVar3 = (int *)FUN_1018_c7e4(param_1,0xffff,iVar2);
    return piVar3;
  }
  piVar3 = DAT_1048_0ffe;
  if (DAT_1048_1002 != 0) {
    piVar8 = (int *)0x0;
    if (0 < DAT_1048_1002) {
      piVar3 = DAT_1048_0ffe + 2;
      piVar7 = piVar3;
      do {
        if ((*piVar7 == 0) && (piVar7[1] == 0)) goto LAB_1018_6552;
        piVar7 = piVar7 + 4;
        piVar8 = (int *)((int)piVar8 + 1);
      } while ((int)piVar8 < DAT_1048_1002);
    }
    piVar8 = (int *)0x0;
    puVar9 = unaff_SS;
    if (0 < DAT_1048_1002) {
      piVar3 = DAT_1048_0ffe + 2;
      piVar7 = piVar3;
      do {
        if (*piVar7 == 0) goto LAB_1018_6552;
        piVar7 = piVar7 + 4;
        piVar8 = (int *)((int)piVar8 + 1);
      } while ((int)piVar8 < DAT_1048_1002);
    }
  }
  piVar8 = (int *)0xffff;
LAB_1018_64ea:
  if (piVar8 == (int *)0xffff) {
    return piVar3;
  }
  iVar2 = *(int *)&DAT_1048_0ffe;
  uVar1 = *(undefined2 *)&DAT_1048_1000;
  *(int *)((int)param_1 + 0x762) = *(int *)((int)param_1 + 0x762) + -1;
  FUN_1018_3ec4((int)param_1,param_1._2_2_,param_9,param_10,param_11);
  *param_8 = *(int *)((int)piVar8 * 8 + iVar2);
  *param_7 = (int)piVar8;
  *param_6 = 9;
  *param_5 = 3;
  uVar10 = 0;
  iVar4 = 0;
  iVar2 = 1;
LAB_1018_6408:
  piVar3 = (int *)FUN_1018_5964((int)param_1,param_1._2_2_,iVar2,iVar4,uVar10,param_9,param_10,
                                param_11);
  return piVar3;
LAB_1018_644c:
  piVar8 = piVar7;
  *(undefined2 *)(iVar2 + (int)piVar8 * 8 + 4) = 1;
  piVar3 = piVar8;
LAB_1018_6397:
  if (piVar3 == (int *)0xffff) {
    return piVar8;
  }
  iVar2 = *(int *)(iVar5 * 6 + 0xfc8);
  uVar1 = *(undefined2 *)(iVar5 * 6 + 0xfca);
  *(int *)((int)param_1 + 0x762) = *(int *)((int)param_1 + 0x762) + 1;
  FUN_1018_3ec4((int)param_1,param_1._2_2_,param_9,param_10,param_11);
  *param_8 = *(int *)((int)piVar3 * 8 + iVar2);
  *param_7 = (int)piVar3;
  *param_6 = iVar5;
  *param_5 = 2;
  iVar4 = 1;
  iVar2 = 0;
  goto LAB_1018_6408;
LAB_1018_6552:
  piVar3 = piVar8;
  DAT_1048_0ffe[(int)piVar3 * 4 + 2] = 1;
  piVar8 = piVar3;
  goto LAB_1018_64ea;
}


