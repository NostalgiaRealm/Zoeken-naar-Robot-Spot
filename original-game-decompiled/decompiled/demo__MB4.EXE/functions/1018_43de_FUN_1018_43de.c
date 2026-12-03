
/* ==== FUN_1018_43de @ 1018:43de ==== 
 * signature: undefined2 __stdcall16far FUN_1018_43de(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int * param_5, int param_6)
 * body: 1018:43de-1018:448e;1018:4490-1018:44ec
 */

undefined2 __stdcall16far
FUN_1018_43de(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int *param_5,int param_6
             )

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_1e [10];
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_8 = param_4 * 4 + 0x603;
  local_1e[2] = 4;
  local_1e[3] = 3;
  local_1e[6] = 2;
  local_1e[7] = 1;
  local_1e[0] = 0;
  local_1e[1] = 0;
  local_1e[4] = 0;
  local_1e[5] = 0;
  local_4 = 0;
  local_6 = 0;
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  piVar2 = (int *)param_5;
  local_1e[8] = 9;
  do {
    iVar1 = local_1e[local_8 & 7];
    if ((local_4 != 0) && ((iVar1 == 2 || (iVar1 == 4)))) {
      if ((param_6 < *piVar2) && (local_a != 0)) {
        local_6 = local_6 + 1;
      }
      if ((*piVar2 < param_6) && (local_1e[9] != 0)) {
        local_6 = local_6 + 1;
      }
      local_4 = 0;
    }
    if ((local_4 == 0) && ((iVar1 == 3 || (iVar1 == 4)))) {
      local_a = (uint)(*piVar2 < param_6);
      local_1e[9] = (uint)(param_6 < *piVar2);
      local_4 = 1;
    }
    if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) {
      piVar2 = piVar2 + 1;
    }
    local_8 = (int)local_8 >> 1;
    local_1e[8] = local_1e[8] + -1;
  } while (local_1e[8] != 0);
  if ((local_6 != 1) && ((param_3 != 0 || (local_6 < 2)))) {
    return 0;
  }
  return 1;
}


