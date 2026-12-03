
/* ==== FUN_1020_6eaa @ 1020:6eaa ==== 
 * signature: undefined __stdcall16far FUN_1020_6eaa(int param_1, undefined2 param_2)
 * body: 1020:6eaa-1020:6ef8
 */

void __stdcall16far FUN_1020_6eaa(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    *(undefined2 *)(param_1 + 0x5c) = 1;
    *(undefined2 *)(param_1 + 0x5e) = 1;
    *(undefined2 *)(param_1 + 0x60) = 1;
    *(undefined2 *)(param_1 + 0x62) = 0;
    if (*(int *)(param_1 + 0x4a) == 0x98) {
      *(undefined2 *)(param_1 + 100) = 0xffff;
      *(undefined2 *)(param_1 + 0x66) = 1;
      *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x4c) + 0x44)
      ;
    }
  }
  return;
}


