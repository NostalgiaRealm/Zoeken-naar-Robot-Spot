
/* ==== FUN_1008_58c6 @ 1008:58c6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_58c6(undefined2 * param_1, undefined2 param_2)
 * body: 1008:58c6-1008:58fa
 */

undefined2 * __stdcall16far FUN_1008_58c6(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3d0a(param_1,param_2);
  *param_1 = 0x9ae0;
  param_1[1] = 0x1020;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


