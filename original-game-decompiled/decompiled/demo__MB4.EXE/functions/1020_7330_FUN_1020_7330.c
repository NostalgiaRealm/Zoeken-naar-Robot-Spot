
/* ==== FUN_1020_7330 @ 1020:7330 ==== 
 * signature: undefined __stdcall16far FUN_1020_7330(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1020:7330-1020:7368
 */

void __stdcall16far
FUN_1020_7330(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1018_b07c(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x9c) == 0) {
    POSTMESSAGE(0x1018,0,0,0x800c,0x111);
  }
  return;
}


