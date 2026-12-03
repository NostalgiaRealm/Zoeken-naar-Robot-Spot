
/* ==== FUN_1018_600e @ 1018:600e ==== 
 * signature: undefined __stdcall16far FUN_1018_600e(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6, undefined2 param_7, int param_8, int param_9, int param_10)
 * body: 1018:600e-1018:6083;1018:6086-1018:614f
 */

void __stdcall16far
FUN_1018_600e(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4,int *param_5,
             int *param_6,undefined2 param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined2 *unaff_SS;
  undefined2 *puVar3;
  int local_e;
  int local_c;
  int iStack_a;
  int local_8;
  int *local_6;
  undefined2 uStack_4;
  
  uStack_4 = 10;
  _local_c = CONCAT22(DAT_1048_1006,DAT_1048_1004);
  puVar3 = (undefined2 *)&DAT_1048_1048;
  if (DAT_1048_1008 != 0) {
    iVar2 = 0;
    if (0 < DAT_1048_1008) {
      local_6 = (int *)(DAT_1048_1004 + 4);
      uStack_4 = DAT_1048_1006;
      local_8 = DAT_1048_1008;
      piVar1 = local_6;
      do {
        if ((*piVar1 == 0) && (piVar1[1] == 0)) goto LAB_1018_6088;
        piVar1 = piVar1 + 4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_1048_1008);
    }
    iVar2 = 0;
    puVar3 = unaff_SS;
    if (0 < DAT_1048_1008) {
      local_6 = (int *)(DAT_1048_1004 + 4);
      local_8 = DAT_1048_1008;
      piVar1 = local_6;
      do {
        if (*piVar1 == 0) goto LAB_1018_6088;
        piVar1 = piVar1 + 4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_1048_1008);
    }
  }
  iVar2 = -1;
LAB_1018_609d:
  if (iVar2 != -1) {
    FUN_1018_c2e6(param_1,param_2,*param_6,(int *)CONCAT22(unaff_SS,&local_e));
    local_6 = (int *)*(int *)&DAT_1048_1004;
    uStack_4 = *(undefined2 *)&DAT_1048_1006;
    FUN_1018_3ec4(param_1,param_2,param_8,param_9,param_10);
    *param_6 = *(int *)(iVar2 * 8 + (int)local_6);
    *param_5 = iVar2;
    *param_4 = 10;
    *param_3 = 4;
    iVar2 = *(int *)(*param_6 * 0x44 + 0x51f6);
    local_8 = *(undefined2 *)(*param_6 * 0x44 + 0x51f8);
    local_e = local_e - *(int *)(iVar2 + 2);
    local_c = local_c - *(int *)(iVar2 + 4);
    _local_c = CONCAT22(iVar2,local_c);
    FUN_1018_c1ea(CONCAT22(param_2,param_1),local_c,local_e,0,*param_6);
  }
  return;
LAB_1018_6088:
  local_6 = (int *)(DAT_1048_1004 + 4);
  local_8 = DAT_1048_1008;
  *(undefined2 *)(DAT_1048_1004 + iVar2 * 8 + 4) = 1;
  goto LAB_1018_609d;
}


