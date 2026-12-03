
/* ==== FUN_1008_5086 @ 1008:5086 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_5086(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:5086-1008:50b1
 */

undefined4 * __stdcall16far FUN_1008_5086(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4c7e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


