
/* ==== FUN_1018_616a @ 1018:616a ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_616a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:616a-1018:6216
 */

undefined2 * __stdcall16far FUN_1018_616a(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x6430;
  param_1[1] = 0x1018;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x19e));
  FUN_1008_af4e((undefined *)0x3736,0x1000,4,8,param_1 + 0xe6,param_2);
  FUN_1020_756c(param_1 + 0xcc,param_2);
  FUN_1008_3b38(param_1 + 0xc3,param_2);
  FUN_1008_3b38(param_1 + 0xc0,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xa8));
  FUN_1008_3b38(param_1 + 0xa5,param_2);
  FUN_1018_d962(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


