
/* ==== FUN_1010_18b2 @ 1010:18b2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_18b2(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:18b2-1010:18fb
 */

undefined2 * __stdcall16far FUN_1010_18b2(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 99));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x5f));
  FUN_1000_96a6(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


