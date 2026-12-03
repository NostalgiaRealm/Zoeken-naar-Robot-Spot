
/* ==== FUN_1010_d3d6 @ 1010:d3d6 ==== 
 * signature: undefined __stdcall16far FUN_1010_d3d6(int param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1010:d3d6-1010:d412
 */

void __stdcall16far FUN_1010_d3d6(int param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  FUN_1018_c9f6(CONCAT22(param_2,param_1),(int)param_3,param_4);
  if ((*(int *)(param_1 + 0x148) != 0) && (*(int *)(param_1 + 0x48) == 0)) {
    FUN_1010_c63e(CONCAT22(param_2,param_1),0,param_3,param_4);
  }
  return;
}


