
/* ==== FUN_1010_9376 @ 1010:9376 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_9376(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:9376-1010:93b0
 */

undefined2 * __stdcall16far FUN_1010_9376(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x16));
  FUN_1000_5c28(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


