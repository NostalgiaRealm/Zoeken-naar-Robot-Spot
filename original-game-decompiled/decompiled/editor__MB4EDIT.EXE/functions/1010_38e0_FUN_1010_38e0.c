
/* ==== FUN_1010_38e0 @ 1010:38e0 ==== 
 * signature: undefined __stdcall16far FUN_1010_38e0(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5, int param_6, int param_7)
 * body: 1010:38e0-1010:393a
 */

void __stdcall16far
FUN_1010_38e0(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5,
             int param_6,int param_7)

{
  int iVar1;
  
  iVar1 = *param_5;
  if (*param_5 < param_7) {
    iVar1 = param_7;
  }
  *param_5 = iVar1;
  iVar1 = *param_3;
  if (*param_3 < param_7) {
    iVar1 = param_7;
  }
  *param_3 = iVar1;
  iVar1 = *param_5;
  if (param_6 < *param_5) {
    iVar1 = param_6;
  }
  *param_5 = iVar1;
  iVar1 = *param_3;
  if (param_6 < *param_3) {
    iVar1 = param_6;
  }
  *param_3 = iVar1;
  iVar1 = *param_5;
  if (*param_3 < iVar1) {
    *param_5 = *param_3;
    *param_3 = iVar1;
  }
  return;
}


