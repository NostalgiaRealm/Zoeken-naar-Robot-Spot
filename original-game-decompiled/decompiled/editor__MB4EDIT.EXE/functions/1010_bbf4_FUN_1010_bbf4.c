
/* ==== FUN_1010_bbf4 @ 1010:bbf4 ==== 
 * signature: undefined __cdecl16far FUN_1010_bbf4(int param_1, int * param_2, int * param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7, undefined2 param_8, int param_9, undefined2 param_10, int param_11)
 * body: 1010:bbf4-1010:bc4f
 */

void __cdecl16far
FUN_1010_bbf4(int param_1,int *param_2,int *param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7,undefined2 param_8,int param_9,undefined2 param_10,
             int param_11)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_7 - param_5;
  iVar2 = iVar1 + -6;
  if (param_11 - param_9 < iVar1 + -6) {
    iVar2 = param_11 - param_9;
  }
  *param_3 = iVar2;
  if (param_1 == 0) {
    *param_2 = 0;
    return;
  }
  if (param_1 == 1) {
    *param_2 = (iVar1 - iVar2) / 2;
    return;
  }
  if (param_1 != 2) {
    return;
  }
  *param_2 = iVar1 - iVar2;
  return;
}


