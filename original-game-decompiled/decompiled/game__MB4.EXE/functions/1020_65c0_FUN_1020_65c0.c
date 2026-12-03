
/* ==== FUN_1020_65c0 @ 1020:65c0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_65c0(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1020:65c0-1020:6660
 */

undefined2 * __stdcall16far FUN_1020_65c0(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0x68f4;
  param_1[1] = 0x1020;
  if (param_1[0x47] != 0 || param_1[0x46] != 0) {
    FUN_1008_8682(param_1[0x46],param_1[0x47]);
  }
  FUN_1008_af4e((undefined *)0x3736,0x1000,3,8,param_1 + 0x34,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x2f));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x2b));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x27));
  FUN_1008_40f4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


