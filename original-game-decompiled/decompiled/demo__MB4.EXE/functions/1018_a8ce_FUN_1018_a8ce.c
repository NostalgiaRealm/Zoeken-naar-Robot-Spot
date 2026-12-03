
/* ==== FUN_1018_a8ce @ 1018:a8ce ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_a8ce(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:a8ce-1018:a935
 */

undefined2 * __stdcall16far FUN_1018_a8ce(undefined2 *param_1,int param_2,byte param_3)

{
  param_1[0x16] = 0xae08;
  param_1[0x17] = 0x1018;
  FUN_1008_3b7e(param_1 + 0x55,param_2);
  FUN_1020_44a4(param_1 + 0x2b,param_2);
  FUN_1000_c45a(param_1 + 0x16,param_2);
  FUN_1000_5c3a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


