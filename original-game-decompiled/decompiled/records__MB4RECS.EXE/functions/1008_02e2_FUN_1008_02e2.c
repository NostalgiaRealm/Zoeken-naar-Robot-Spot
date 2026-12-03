
/* ==== FUN_1008_02e2 @ 1008:02e2 ==== 
 * signature: int __stdcall16far FUN_1008_02e2(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:02e2-1008:033e
 */

int __stdcall16far FUN_1008_02e2(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = RESTOREDC();
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) != 0x7fff)) {
    if (param_3 != -1) {
      param_3 = param_3 + *(int *)(param_1 + 4);
    }
    iVar1 = RESTOREDC(0x1190,param_3);
    FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
  }
  return iVar1;
}


