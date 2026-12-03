
/* ==== FUN_1020_8e04 @ 1020:8e04 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_8e04(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:8e04-1020:8e37
 */

undefined2 * __stdcall16far
FUN_1020_8e04(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1018_d4ce((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,0x92);
  *param_1 = 0x8e9a;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


