
/* ==== FUN_1008_289c @ 1008:289c ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_289c(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1008:289c-1008:28e5
 */

undefined2 * __stdcall16far
FUN_1008_289c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  FUN_1008_22a2(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = 0xcac6;
  param_1[1] = 0x1010;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


