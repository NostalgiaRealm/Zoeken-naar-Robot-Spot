
/* ==== ATTACHANIMOB @ 1000:054a ==== 
 * signature: undefined2 __stdcall16far ATTACHANIMOB(int param_1, int param_2)
 * body: 1000:054a-1000:05ac
 */

undefined2 __stdcall16far ATTACHANIMOB(int param_1,int param_2)

{
  if (*(int *)(param_1 + 6) == 0) {
    if (*(int *)(param_2 + 0x16) < 200) {
      *(int *)(*(int *)(param_2 + 0x16) * 2 + param_2 + 0x18) = param_1;
      *(int *)(param_2 + 0x16) = *(int *)(param_2 + 0x16) + 1;
      FUN_1000_05ae(param_2 + 0x18,*(int *)(param_2 + 0x16));
      *(int *)(param_1 + 6) = param_2;
      DAT_1008_02f0 = 0;
      return 1;
    }
    DAT_1008_02f0 = 0xe;
  }
  else {
    DAT_1008_02f0 = 0xb;
  }
  return 0;
}


