
/* ==== FUN_1010_3aee @ 1010:3aee ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_3aee(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:3aee-1010:3b20
 */

undefined2 * __stdcall16far
FUN_1010_3aee(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1010_3596((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,0x65);
  *param_1 = 0x57b4;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


