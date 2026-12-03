
/* ==== FUN_1000_6ee2 @ 1000:6ee2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6ee2(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:6ee2-1000:6f20
 */

undefined2 * __stdcall16far
FUN_1000_6ee2(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_41ae(param_1,param_2,0,0,0);
  param_1[0x14] = param_3;
  param_1[0x15] = param_4;
  *param_1 = 0xc644;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


