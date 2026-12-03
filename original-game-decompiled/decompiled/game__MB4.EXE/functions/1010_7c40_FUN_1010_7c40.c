
/* ==== FUN_1010_7c40 @ 1010:7c40 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_7c40(int param_1, undefined2 param_2, int param_3)
 * body: 1010:7c40-1010:7c84;1010:7c86-1010:7c94
 */

undefined2 __stdcall16far FUN_1010_7c40(int param_1,undefined2 param_2,int param_3)

{
  FUN_1010_7da6(CONCAT22(param_2,param_1),(int *)*(undefined2 *)(param_1 + 0xba));
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x20c) != -1) {
      return 1;
    }
  }
  else if ((uint)(param_3 - DAT_1048_0044) < 0x56) {
    return *(undefined2 *)((param_3 - DAT_1048_0044) * 0x10 + 0x50);
  }
  return 0;
}


