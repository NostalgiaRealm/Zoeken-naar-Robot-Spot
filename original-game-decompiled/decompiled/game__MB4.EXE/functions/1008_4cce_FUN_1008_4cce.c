
/* ==== FUN_1008_4cce @ 1008:4cce ==== 
 * signature: undefined __stdcall16far FUN_1008_4cce(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1008:4cce-1008:4d16
 */

void __stdcall16far
FUN_1008_4cce(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  
  FUN_1000_74ac((int)(param_1 + 10),param_2,param_3,param_4);
  *(undefined2 *)(param_3 + 0x1c) = param_1;
  *(undefined2 *)(param_3 + 0x1e) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}


