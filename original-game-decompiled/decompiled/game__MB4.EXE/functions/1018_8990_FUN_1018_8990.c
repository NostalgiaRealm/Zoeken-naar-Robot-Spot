
/* ==== FUN_1018_8990 @ 1018:8990 ==== 
 * signature: undefined __stdcall16far FUN_1018_8990(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6, undefined2 param_7, int param_8, int param_9, int param_10)
 * body: 1018:8990-1018:8a05;1018:8a08-1018:8ad1
 */

void __stdcall16far
FUN_1018_8990(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4,int *param_5,
             int *param_6,undefined2 param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_e;
  int local_c;
  int iStack_a;
  int local_8;
  int *local_6;
  undefined2 uStack_4;
  
  uStack_4 = 10;
  _local_c = CONCAT22(DAT_1048_1036,DAT_1048_1034);
  uVar3 = 0x1048;
  if (DAT_1048_1038 != 0) {
    iVar2 = 0;
    if (0 < DAT_1048_1038) {
      local_6 = (int *)(DAT_1048_1034 + 4);
      uStack_4 = DAT_1048_1036;
      local_8 = DAT_1048_1038;
      piVar1 = local_6;
      do {
        if ((*piVar1 == 0) && (piVar1[1] == 0)) goto LAB_1018_8a0a;
        piVar1 = piVar1 + 4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_1048_1038);
    }
    iVar2 = 0;
    uVar3 = unaff_SS;
    if (0 < DAT_1048_1038) {
      local_6 = (int *)(DAT_1048_1034 + 4);
      local_8 = DAT_1048_1038;
      piVar1 = local_6;
      do {
        if (*piVar1 == 0) goto LAB_1018_8a0a;
        piVar1 = piVar1 + 4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_1048_1038);
    }
  }
  iVar2 = -1;
LAB_1018_8a1f:
  if (iVar2 != -1) {
    FUN_1018_ec68(param_1,param_2,*param_6,(int *)CONCAT22(unaff_SS,&local_e));
    local_6 = (int *)*(int *)&DAT_1048_1034;
    uStack_4 = *(undefined2 *)&DAT_1048_1036;
    FUN_1018_6846(param_1,param_2,param_8,param_9,param_10);
    *param_6 = *(int *)(iVar2 * 8 + (int)local_6);
    *param_5 = iVar2;
    *param_4 = 10;
    *param_3 = 4;
    iVar2 = *(int *)(*param_6 * 0x44 + 0x5226);
    local_8 = *(undefined2 *)(*param_6 * 0x44 + 0x5228);
    local_e = local_e - *(int *)(iVar2 + 2);
    local_c = local_c - *(int *)(iVar2 + 4);
    _local_c = CONCAT22(iVar2,local_c);
    FUN_1018_eb6c(CONCAT22(param_2,param_1),local_c,local_e,0,*param_6);
  }
  return;
LAB_1018_8a0a:
  local_6 = (int *)(DAT_1048_1034 + 4);
  local_8 = DAT_1048_1038;
  *(undefined2 *)(DAT_1048_1034 + iVar2 * 8 + 4) = 1;
  goto LAB_1018_8a1f;
}


