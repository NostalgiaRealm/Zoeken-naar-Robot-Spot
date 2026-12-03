
/* ==== FUN_1000_a78c @ 1000:a78c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a78c(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:a78c-1000:a7b7
 */

undefined2 * __stdcall16far FUN_1000_a78c(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_97fa(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


