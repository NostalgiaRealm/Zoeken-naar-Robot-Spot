
/* ==== FUN_1020_187e @ 1020:187e ==== 
 * signature: undefined __stdcall16far FUN_1020_187e(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1020:187e-1020:18b6
 */

void __stdcall16far
FUN_1020_187e(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1018_d9fe(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x9c) == 0) {
    POSTMESSAGE(0x1018,0,0,0x800c,0x111);
  }
  return;
}


