
/* ==== FUN_1000_8d86 @ 1000:8d86 ==== 
 * signature: undefined __stdcall16far FUN_1000_8d86(int param_1, undefined2 param_2)
 * body: 1000:8d86-1000:8db4
 */

void __stdcall16far FUN_1000_8d86(int param_1,undefined2 param_2)

{
  if (*(int *)((int)*(undefined4 *)(param_1 + 0x28) + 6) != 0) {
    GLOBALLOCK();
  }
  return;
}


