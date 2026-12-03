
/* ==== FUN_1000_3c80 @ 1000:3c80 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3c80(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:3c80-1000:3cab
 */

undefined2 * __stdcall16far FUN_1000_3c80(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_3bec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


