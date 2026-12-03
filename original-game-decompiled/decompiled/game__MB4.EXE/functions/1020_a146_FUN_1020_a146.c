
/* ==== FUN_1020_a146 @ 1020:a146 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_a146(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:a146-1020:a17d
 */

undefined2 * __stdcall16far FUN_1020_a146(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xa17e;
  param_1[1] = 0x1020;
  FUN_1018_d962(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


