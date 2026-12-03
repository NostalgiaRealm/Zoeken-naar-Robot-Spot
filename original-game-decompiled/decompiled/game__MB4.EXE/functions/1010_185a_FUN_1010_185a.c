
/* ==== FUN_1010_185a @ 1010:185a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_185a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:185a-1010:1885
 */

undefined2 * __stdcall16far FUN_1010_185a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_3b38(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


