
/* ==== FUN_1010_bc50 @ 1010:bc50 ==== 
 * signature: undefined __cdecl16far FUN_1010_bc50(int param_1, int * param_2, int * param_3, int param_4, undefined2 param_5, int param_6, undefined2 param_7, int param_8, undefined2 param_9, int param_10)
 * body: 1010:bc50-1010:bcab
 */

void __cdecl16far
FUN_1010_bc50(int param_1,int *param_2,int *param_3,int param_4,undefined2 param_5,int param_6,
             undefined2 param_7,int param_8,undefined2 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_6 - param_4;
  iVar2 = iVar1 + -6;
  if (param_10 - param_8 < iVar1 + -6) {
    iVar2 = param_10 - param_8;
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


