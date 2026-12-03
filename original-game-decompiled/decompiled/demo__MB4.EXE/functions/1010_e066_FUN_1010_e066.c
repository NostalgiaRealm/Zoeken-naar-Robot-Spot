
/* ==== FUN_1010_e066 @ 1010:e066 ==== 
 * signature: undefined __stdcall16far FUN_1010_e066(int param_1, undefined2 param_2)
 * body: 1010:e066-1010:e0b6
 */

void __stdcall16far FUN_1010_e066(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x148) != 0) {
    *(undefined2 *)(param_1 + 0x20c) = 1;
    FUN_1020_4e06(param_1 + 0x1ec,param_2,*(undefined2 *)(param_1 + 0x96),*(int *)(param_1 + 0x30e),
                  *(int *)(param_1 + 0x1ea),*(uint *)(param_1 + 0x1e6),
                  CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),param_1,
                  param_2);
    *(undefined2 *)(param_1 + 0x20c) = 0;
  }
  return;
}


