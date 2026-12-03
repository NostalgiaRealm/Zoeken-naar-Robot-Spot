
/* ==== FUN_1020_2078 @ 1020:2078 ==== 
 * signature: undefined __stdcall16far FUN_1020_2078(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1020:2078-1020:20d0
 */

void __stdcall16far FUN_1020_2078(int param_1,undefined2 param_2,int param_3,int param_4)

{
  if (*(int *)(param_1 + 0x8e) != 0 || *(int *)(param_1 + 0x8c) != 0) {
    if ((*(int *)((int)*(undefined4 *)(param_1 + 0x8c) + param_4 * 2) != 0) && (param_3 != 0)) {
      *(int *)(param_1 + 0x8a) = *(int *)(param_1 + 0x8a) + -1;
    }
    *(uint *)((int)*(undefined4 *)(param_1 + 0x8c) + param_4 * 2) = -(uint)(param_3 == 0) & 2;
  }
  return;
}


