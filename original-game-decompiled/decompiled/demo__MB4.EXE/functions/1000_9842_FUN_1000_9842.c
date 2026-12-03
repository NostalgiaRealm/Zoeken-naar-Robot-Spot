
/* ==== FUN_1000_9842 @ 1000:9842 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_9842(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:9842-1000:986d
 */

undefined2 * __stdcall16far FUN_1000_9842(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_6552(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


