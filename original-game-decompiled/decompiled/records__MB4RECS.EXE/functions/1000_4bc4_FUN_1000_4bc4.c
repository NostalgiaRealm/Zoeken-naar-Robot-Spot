
/* ==== FUN_1000_4bc4 @ 1000:4bc4 ==== 
 * signature: undefined __stdcall16far FUN_1000_4bc4(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:4bc4-1000:4bf9
 */

void __stdcall16far
FUN_1000_4bc4(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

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


