
/* ==== FUN_1018_defc @ 1018:defc ==== 
 * signature: undefined __stdcall16far FUN_1018_defc(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1018:defc-1018:df34
 */

void __stdcall16far
FUN_1018_defc(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1018_b07c(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x9c) == 0) {
    POSTMESSAGE(0x1018,0,0,0x800c,0x111);
  }
  return;
}


