
/* ==== FUN_1000_96a0 @ 1000:96a0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_96a0(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:96a0-1000:96cb
 */

undefined2 * __stdcall16far FUN_1000_96a0(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_7c72(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


