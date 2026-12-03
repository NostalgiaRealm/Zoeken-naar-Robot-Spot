
/* ==== FUN_1018_6ccc @ 1018:6ccc ==== 
 * signature: undefined __stdcall16far FUN_1018_6ccc(undefined2 param_1, undefined2 param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: 1018:6ccc-1018:6d52;1018:6d54-1018:6d5f
 */

void __stdcall16far
FUN_1018_6ccc(undefined2 param_1,undefined2 param_2,int *param_3,int *param_4,int param_5,
             int param_6)

{
  int iVar1;
  int iVar2;
  int local_14 [9];
  
  local_14[8] = param_6 * 4 + 0x603;
  local_14[2] = 4;
  local_14[3] = 3;
  local_14[6] = 2;
  local_14[7] = 1;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[4] = 0;
  local_14[5] = 0;
  *param_3 = 0;
  iVar2 = 0;
  *param_4 = 0;
  do {
    iVar1 = local_14[local_14[8] & 7];
    if (((iVar1 == 2) || (iVar1 == 4)) && (param_5 == -1)) {
      *param_3 = iVar2;
      return;
    }
    if ((iVar1 == 3) || (iVar1 == 4)) {
      if (param_5 == 0) {
        *param_4 = iVar2;
      }
      param_5 = param_5 + -1;
    }
    local_14[8] = local_14[8] >> 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return;
}


