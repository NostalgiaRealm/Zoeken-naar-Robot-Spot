
/* ==== FUN_1000_b5ae @ 1000:b5ae ==== 
 * signature: undefined __stdcall16far FUN_1000_b5ae(int param_1, int param_2, int param_3)
 * body: 1000:b5ae-1000:b5e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_b5ae(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 != 0) {
    uVar1 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
    if ((*(int *)((int)_DAT_1048_8070 + 0x1e) == param_1) &&
       (*(int *)((int)_DAT_1048_8070 + 0x20) == param_2)) {
      FUN_1000_c91e(1);
      FUN_1008_1dd4(_DAT_1048_8070);
    }
  }
  return;
}


