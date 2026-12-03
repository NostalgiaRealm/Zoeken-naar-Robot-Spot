
/* ==== FUN_1020_73ee @ 1020:73ee ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_73ee(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:73ee-1020:7419
 */

undefined2 * __stdcall16far FUN_1020_73ee(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_c484(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


