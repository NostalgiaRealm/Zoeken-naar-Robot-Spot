
/* ==== FUN_1000_4e5a @ 1000:4e5a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_4e5a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:4e5a-1000:4e85
 */

undefined2 * __stdcall16far FUN_1000_4e5a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_4ac0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


