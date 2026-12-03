
/* ==== FUN_1008_7794 @ 1008:7794 ==== 
 * signature: undefined __stdcall16far FUN_1008_7794(undefined * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:7794-1008:77a0;1008:77a2-1008:77b8
 */

void __stdcall16far
FUN_1008_7794(undefined *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = param_3;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (*(code *)param_1)();
  }
  return;
}


