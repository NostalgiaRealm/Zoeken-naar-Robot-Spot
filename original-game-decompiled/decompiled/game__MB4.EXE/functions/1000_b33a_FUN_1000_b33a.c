
/* ==== FUN_1000_b33a @ 1000:b33a ==== 
 * signature: undefined __stdcall16far FUN_1000_b33a(int param_1, int param_2, int param_3)
 * body: 1000:b33a-1000:b372
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_b33a(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 != 0) {
    uVar1 = (undefined2)((ulong)_DAT_1048_80a0 >> 0x10);
    if ((*(int *)((int)_DAT_1048_80a0 + 0x1e) == param_1) &&
       (*(int *)((int)_DAT_1048_80a0 + 0x20) == param_2)) {
      FUN_1000_c634(1);
      FUN_1008_1d8e(_DAT_1048_80a0);
    }
  }
  return;
}


