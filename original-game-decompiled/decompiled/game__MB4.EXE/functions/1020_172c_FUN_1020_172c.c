
/* ==== FUN_1020_172c @ 1020:172c ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_172c(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:172c-1020:1763
 */

undefined2 * __stdcall16far FUN_1020_172c(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x1764;
  param_1[1] = 0x1020;
  FUN_1018_d962(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


