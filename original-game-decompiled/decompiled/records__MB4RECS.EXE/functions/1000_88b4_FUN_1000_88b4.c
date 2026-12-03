
/* ==== FUN_1000_88b4 @ 1000:88b4 ==== 
 * signature: undefined __stdcall16far FUN_1000_88b4(int param_1, int param_2, int param_3)
 * body: 1000:88b4-1000:88ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_88b4(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 != 0) {
    uVar1 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
    if ((*(int *)((int)_DAT_1010_049a + 0x1e) == param_1) &&
       (*(int *)((int)_DAT_1010_049a + 0x20) == param_2)) {
      FUN_1000_96dc(1);
      FUN_1000_aab0(_DAT_1010_049a);
    }
  }
  return;
}


