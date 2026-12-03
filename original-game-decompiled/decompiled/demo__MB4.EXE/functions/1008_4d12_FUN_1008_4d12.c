
/* ==== FUN_1008_4d12 @ 1008:4d12 ==== 
 * signature: undefined __stdcall16far FUN_1008_4d12(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1008:4d12-1008:4d5a
 */

void __stdcall16far
FUN_1008_4d12(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  
  FUN_1000_74be((int)(param_1 + 10),param_2,param_3,param_4);
  *(undefined2 *)(param_3 + 0x1c) = param_1;
  *(undefined2 *)(param_3 + 0x1e) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}


