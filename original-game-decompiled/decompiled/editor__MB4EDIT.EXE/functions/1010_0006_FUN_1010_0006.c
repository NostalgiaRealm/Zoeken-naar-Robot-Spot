
/* ==== FUN_1010_0006 @ 1010:0006 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_0006(undefined2 * param_1, undefined2 param_2)
 * body: 1010:0006-1010:0034
 */

undefined2 * __stdcall16far FUN_1010_0006(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_4f52(param_1,param_2,0,0);
  *param_1 = 0x80c;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


