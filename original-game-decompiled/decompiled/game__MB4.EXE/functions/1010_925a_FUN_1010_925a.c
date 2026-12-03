
/* ==== FUN_1010_925a @ 1010:925a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_925a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:925a-1010:92a3
 */

undefined2 * __stdcall16far FUN_1010_925a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1020_b76e(param_1 + 0x27,param_2);
  FUN_1020_b76e(param_1 + 0x19,param_2);
  FUN_1000_5c28(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


