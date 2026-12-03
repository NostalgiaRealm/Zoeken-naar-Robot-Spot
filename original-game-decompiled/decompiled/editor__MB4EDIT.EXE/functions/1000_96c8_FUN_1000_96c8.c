
/* ==== FUN_1000_96c8 @ 1000:96c8 ==== 
 * signature: undefined __stdcall16far FUN_1000_96c8(int param_1, int param_2, int param_3)
 * body: 1000:96c8-1000:9700
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_96c8(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 != 0) {
    uVar1 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
    if ((*(int *)((int)_DAT_1018_0512 + 0x1e) == param_1) &&
       (*(int *)((int)_DAT_1018_0512 + 0x20) == param_2)) {
      FUN_1000_a9b6(1);
      FUN_1000_c7b2(_DAT_1018_0512);
    }
  }
  return;
}


