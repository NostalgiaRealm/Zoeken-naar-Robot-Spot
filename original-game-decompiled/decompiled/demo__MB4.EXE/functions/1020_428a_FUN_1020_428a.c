
/* ==== FUN_1020_428a @ 1020:428a ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_428a(undefined2 * param_1, undefined2 param_2)
 * body: 1020:428a-1020:42c6
 */

undefined2 * __stdcall16far FUN_1020_428a(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1000_9202(param_1,param_2);
  *param_1 = 0x4360;
  param_1[1] = 0x1020;
  iVar1 = param_1[0x12];
  param_1[0x1a] = iVar1 * 3;
  param_1[0xf] = iVar1 * 3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


