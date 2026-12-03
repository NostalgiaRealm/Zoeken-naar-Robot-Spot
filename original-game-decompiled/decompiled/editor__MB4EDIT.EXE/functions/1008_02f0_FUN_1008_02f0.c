
/* ==== FUN_1008_02f0 @ 1008:02f0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_02f0(undefined2 * param_1, undefined2 param_2)
 * body: 1008:02f0-1008:0319
 */

undefined2 * __stdcall16far FUN_1008_02f0(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xc748;
  param_1[1] = 0x1010;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


