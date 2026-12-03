
/* ==== FUN_1020_b68c @ 1020:b68c ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_b68c(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:b68c-1020:b6b7
 */

undefined2 * __stdcall16far FUN_1020_b68c(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_5c28(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


