
/* ==== FUN_1000_9f30 @ 1000:9f30 ==== 
 * signature: undefined __stdcall16far FUN_1000_9f30(int param_1, undefined2 param_2, int param_3)
 * body: 1000:9f30-1000:9f97
 */

void __stdcall16far FUN_1000_9f30(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  FUN_1008_8682(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  uVar1 = FUN_1008_8694(param_3 << 2);
  *(undefined2 *)(param_1 + 4) = uVar1;
  *(undefined2 *)(param_1 + 6) = in_DX;
  FUN_1008_a1cc((undefined2 *)CONCAT22(in_DX,(undefined2 *)*(undefined2 *)(param_1 + 4)),0,
                param_3 << 2);
  *(int *)(param_1 + 8) = param_3;
  return;
}


