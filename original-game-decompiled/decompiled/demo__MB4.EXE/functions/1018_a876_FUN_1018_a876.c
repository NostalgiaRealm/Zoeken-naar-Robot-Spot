
/* ==== FUN_1018_a876 @ 1018:a876 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_a876(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:a876-1018:a8cd
 */

undefined2 * __stdcall16far FUN_1018_a876(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xae08;
  param_1[1] = 0x1018;
  FUN_1008_3b7e(param_1 + 0x3f,param_2);
  FUN_1020_44a4(param_1 + 0x15,param_2);
  FUN_1000_c45a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


