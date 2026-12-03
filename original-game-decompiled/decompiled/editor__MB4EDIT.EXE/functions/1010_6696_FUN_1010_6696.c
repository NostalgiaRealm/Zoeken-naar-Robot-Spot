
/* ==== FUN_1010_6696 @ 1010:6696 ==== 
 * signature: undefined __stdcall16far FUN_1010_6696(undefined2 * param_1, undefined2 param_2)
 * body: 1010:6696-1010:6729
 */

void __stdcall16far FUN_1010_6696(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xb08a;
  param_1[1] = 0x1010;
  if (param_1[0x47] != 0 || param_1[0x46] != 0) {
    FUN_1008_67b2(param_1[0x46],param_1[0x47]);
  }
  FUN_1008_776a((undefined *)0x1a90,0x1000,3,8,param_1 + 0x34,param_2);
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x2f));
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x2b));
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x27));
  FUN_1008_1534(param_1,param_2);
  return;
}


