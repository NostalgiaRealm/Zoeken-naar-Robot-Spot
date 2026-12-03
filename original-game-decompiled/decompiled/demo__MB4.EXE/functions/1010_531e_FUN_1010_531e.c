
/* ==== FUN_1010_531e @ 1010:531e ==== 
 * signature: undefined2 __stdcall16far FUN_1010_531e(int param_1, undefined2 param_2, int param_3)
 * body: 1010:531e-1010:5362;1010:5364-1010:5372
 */

undefined2 __stdcall16far FUN_1010_531e(int param_1,undefined2 param_2,int param_3)

{
  FUN_1010_5484(CONCAT22(param_2,param_1),(int *)*(undefined2 *)(param_1 + 0xba));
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


