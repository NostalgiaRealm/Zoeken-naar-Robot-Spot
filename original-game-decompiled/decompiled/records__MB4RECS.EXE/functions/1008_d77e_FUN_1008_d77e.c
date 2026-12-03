
/* ==== FUN_1008_d77e @ 1008:d77e ==== 
 * signature: undefined __stdcall16far FUN_1008_d77e(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:d77e-1008:d7c7
 */

void __stdcall16far FUN_1008_d77e(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  FUN_1008_7864(param_1,param_2);
  FUN_1008_d7c8(param_1,param_2,param_3,param_4);
  INVALIDATERECT(0x1008,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}


