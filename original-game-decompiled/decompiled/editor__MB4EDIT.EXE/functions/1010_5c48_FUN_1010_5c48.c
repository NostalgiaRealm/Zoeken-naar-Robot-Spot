
/* ==== FUN_1010_5c48 @ 1010:5c48 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_5c48(undefined2 * param_1, undefined2 param_2)
 * body: 1010:5c48-1010:5c7c
 */

undefined2 * __stdcall16far FUN_1010_5c48(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_340c(param_1,param_2);
  *param_1 = 0x651a;
  param_1[1] = 0x1010;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


