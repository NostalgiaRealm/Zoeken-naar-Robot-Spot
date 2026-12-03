
/* ==== FUN_1000_8a0e @ 1000:8a0e ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_8a0e(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:8a0e-1000:8a48
 */

undefined2 * __stdcall16far FUN_1000_8a0e(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x39));
  FUN_1000_5c28(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


