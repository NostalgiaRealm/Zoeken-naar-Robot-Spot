
/* ==== FUN_1018_5876 @ 1018:5876 ==== 
 * signature: undefined __stdcall16far FUN_1018_5876(int param_1, undefined2 param_2, int * param_3, int * param_4, undefined2 param_5, uint * param_6, int param_7, int param_8)
 * body: 1018:5876-1018:5946;1018:5948-1018:5954;1018:5956-1018:5962
 */

void __stdcall16far
FUN_1018_5876(int param_1,undefined2 param_2,int *param_3,int *param_4,undefined2 param_5,
             uint *param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_1008_a516();
  *param_3 = (int)uVar1 % (param_8 - param_7);
  bVar3 = *(int *)(param_1 + 0x166) - *(int *)(param_1 + 0x164) == 1;
  *param_6 = (uint)bVar3;
  if (true < bVar3) {
    return;
  }
  do {
    *param_4 = 0;
    do {
      iVar2 = (*param_6 * 9 + *param_4) * 0x34 + param_1;
      if (*(int *)(iVar2 + 0x184) != 0) {
        if (*(int *)(iVar2 + 0x198) == 0) {
          if (*param_3 == 0) {
            *param_3 = 1;
            return;
          }
          *param_3 = *param_3 + -1;
        }
        if (*(int *)((*param_6 * 9 + *param_4) * 0x34 + param_1 + 0x1a8) == 0) {
          if (*param_3 == 0) {
            *param_3 = 2;
            return;
          }
          *param_3 = *param_3 + -1;
        }
      }
      *param_4 = *param_4 + 1;
    } while (*param_4 < 9);
    *param_6 = *param_6 + 1;
  } while ((int)*param_6 < 2);
  return;
}


