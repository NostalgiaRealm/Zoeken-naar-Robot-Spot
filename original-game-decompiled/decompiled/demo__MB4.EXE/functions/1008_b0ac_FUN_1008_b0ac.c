
/* ==== FUN_1008_b0ac @ 1008:b0ac ==== 
 * signature: undefined __stdcall16far FUN_1008_b0ac(undefined * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:b0ac-1008:b0b8;1008:b0ba-1008:b0d0
 */

void __stdcall16far
FUN_1008_b0ac(undefined *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = param_3;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (*(code *)param_1)();
  }
  return;
}


