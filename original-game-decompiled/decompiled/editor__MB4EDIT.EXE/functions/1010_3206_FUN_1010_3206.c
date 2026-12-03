
/* ==== FUN_1010_3206 @ 1010:3206 ==== 
 * signature: undefined __stdcall16far FUN_1010_3206(undefined4 * param_1, undefined2 param_2)
 * body: 1010:3206-1010:3240
 */

void __stdcall16far FUN_1010_3206(undefined4 *param_1,undefined2 param_2)

{
  FUN_1008_395c(param_1,param_2);
  FUN_1010_2218(param_1,param_2);
  INVALIDATERECT(0x1010,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}


