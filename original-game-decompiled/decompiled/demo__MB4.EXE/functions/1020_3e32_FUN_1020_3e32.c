
/* ==== FUN_1020_3e32 @ 1020:3e32 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_3e32(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1020:3e32-1020:3ed2
 */

undefined2 * __stdcall16far FUN_1020_3e32(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0x4166;
  param_1[1] = 0x1020;
  if (param_1[0x47] != 0 || param_1[0x46] != 0) {
    FUN_1008_86ea(param_1[0x46],param_1[0x47]);
  }
  FUN_1008_b082((undefined *)0x3736,0x1000,3,8,param_1 + 0x34,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x2f));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x2b));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x27));
  FUN_1008_413a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


