
/* ==== FUN_1000_7412 @ 1000:7412 ==== 
 * signature: undefined __stdcall16far FUN_1000_7412(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:7412-1000:7447
 */

void __stdcall16far
FUN_1000_7412(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  *param_3 = *(undefined2 *)(param_1 + 0xe);
  param_3[1] = uVar1;
  *(undefined2 *)(param_1 + 0xe) = param_3;
  *(undefined2 *)(param_1 + 0x10) = param_4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return;
}


