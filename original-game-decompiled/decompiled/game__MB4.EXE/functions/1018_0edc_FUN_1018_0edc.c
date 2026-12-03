
/* ==== FUN_1018_0edc @ 1018:0edc ==== 
 * signature: undefined __stdcall16far FUN_1018_0edc(int param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1018:0edc-1018:0f18
 */

void __stdcall16far FUN_1018_0edc(int param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  FUN_1020_0378(CONCAT22(param_2,param_1),(int)param_3,param_4);
  if ((*(int *)(param_1 + 0x148) != 0) && (*(int *)(param_1 + 0x48) == 0)) {
    FUN_1018_0144(CONCAT22(param_2,param_1),0,param_3,param_4);
  }
  return;
}


