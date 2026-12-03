
/* ==== FUN_1000_7218 @ 1000:7218 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_7218(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:7218-1000:7243
 */

undefined2 * __stdcall16far FUN_1000_7218(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_96a6(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


