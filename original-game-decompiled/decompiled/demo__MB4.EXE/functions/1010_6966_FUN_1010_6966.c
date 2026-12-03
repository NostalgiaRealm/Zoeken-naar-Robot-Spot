
/* ==== FUN_1010_6966 @ 1010:6966 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_6966(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:6966-1010:6a36
 */

undefined2 * __stdcall16far FUN_1010_6966(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x52));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x3a));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x36));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x32));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x2e));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x2a));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x26));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x22));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x1e));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x1a));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x16));
  FUN_1000_5c3a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


