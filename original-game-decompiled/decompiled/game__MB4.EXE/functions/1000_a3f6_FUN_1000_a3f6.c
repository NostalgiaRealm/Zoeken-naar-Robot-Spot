
/* ==== FUN_1000_a3f6 @ 1000:a3f6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a3f6(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:a3f6-1000:a421
 */

undefined2 * __stdcall16far FUN_1000_a3f6(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_9fec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


