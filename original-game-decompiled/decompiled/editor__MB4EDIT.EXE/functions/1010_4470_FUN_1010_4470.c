
/* ==== FUN_1010_4470 @ 1010:4470 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_4470(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:4470-1010:44a2
 */

undefined2 * __stdcall16far
FUN_1010_4470(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1010_3596((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,0x70);
  *param_1 = 0x5afc;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


