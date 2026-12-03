
/* ==== FUN_1020_6968 @ 1020:6968 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_6968(undefined2 * param_1, undefined2 param_2)
 * body: 1020:6968-1020:6992
 */

undefined2 * __stdcall16far FUN_1020_6968(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3d0a(param_1,param_2);
  *param_1 = 0x6b6e;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


