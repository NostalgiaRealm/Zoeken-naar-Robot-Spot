
/* ==== FUN_1020_7370 @ 1020:7370 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_7370(undefined2 * param_1, undefined2 param_2)
 * body: 1020:7370-1020:739a
 */

undefined2 * __stdcall16far FUN_1020_7370(undefined2 *param_1,undefined2 param_2)

{
  FUN_1018_af02(param_1,param_2);
  *param_1 = 0x74b4;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


