
/* ==== FUN_1000_3064 @ 1000:3064 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3064(undefined4 param_1, int * param_2)
 * body: 1000:3064-1000:31c2
 */

undefined2 __stdcall16far FUN_1000_3064(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  int *piVar6;
  int *piVar7;
  int local_c;
  
  if ((param_2 != (int *)0x0) && (-1 < ((int *)param_2)[1])) {
    if (((int *)param_2)[1] == 0) {
      iVar2 = LSTRLEN(unaff_CS,(int)param_1);
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = ((int *)param_2)[1];
    }
    piVar6 = FUN_1000_2e02(iVar2 + 1,((int *)param_2)[8]);
    iVar3 = (int)((ulong)piVar6 >> 0x10);
    if (piVar6 != (int *)0x0) {
      for (local_c = 0; local_c < iVar2; local_c = local_c + 1) {
        *(undefined1 *)((int)(int *)piVar6 + local_c) = *(undefined1 *)((int)param_1 + local_c);
      }
      piVar7 = FUN_1000_2e02(0xc,((int *)param_2)[8]);
      iVar2 = (int)((ulong)piVar7 >> 0x10);
      piVar1 = (int *)piVar7;
      if (piVar7 != (int *)0x0) {
        *piVar7 = (int)(int *)piVar6;
        piVar1[1] = iVar3;
        piVar1[5] = 0;
        piVar1[4] = 0;
        piVar1[3] = 0;
        piVar1[2] = 0;
        *param_2 = *param_2 + 1;
        if (((int *)param_2)[7] == 0 && ((int *)param_2)[6] == 0) {
          ((int *)param_2)[2] = (int)piVar1;
          ((int *)param_2)[3] = iVar2;
          ((int *)param_2)[4] = (int)piVar1;
          ((int *)param_2)[5] = iVar2;
        }
        else {
          iVar3 = ((int *)param_2)[7];
          piVar1[4] = ((int *)param_2)[6];
          piVar1[5] = iVar3;
          uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 6) >> 0x10);
          iVar4 = (int)*(undefined4 *)((int *)param_2 + 6);
          iVar3 = *(int *)(iVar4 + 4);
          iVar4 = *(int *)(iVar4 + 6);
          piVar1[2] = iVar3;
          piVar1[3] = iVar4;
          piVar6 = param_2;
          if (iVar4 != 0 || iVar3 != 0) {
            piVar6 = *(int **)(piVar1 + 2);
          }
          uVar5 = (undefined2)((ulong)piVar6 >> 0x10);
          ((int *)piVar6)[4] = (int)piVar1;
          ((int *)piVar6)[5] = iVar2;
          uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 6) >> 0x10);
          iVar3 = (int)*(undefined4 *)((int *)param_2 + 6);
          *(int *)(iVar3 + 4) = (int)piVar1;
          *(int *)(iVar3 + 6) = iVar2;
        }
        ((int *)param_2)[6] = (int)piVar1;
        ((int *)param_2)[7] = iVar2;
        return 1;
      }
    }
  }
  return 0;
}


