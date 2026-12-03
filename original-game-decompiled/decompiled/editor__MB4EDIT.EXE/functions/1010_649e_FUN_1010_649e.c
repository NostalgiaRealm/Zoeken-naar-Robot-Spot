
/* ==== FUN_1010_649e @ 1010:649e ==== 
 * signature: undefined __stdcall16far FUN_1010_649e(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1010:649e-1010:64e7
 */

void __stdcall16far FUN_1010_649e(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  FUN_1008_395c(param_1,param_2);
  FUN_1010_5f0e(param_1,param_2,param_3,param_4);
  INVALIDATERECT(0x1010,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}


