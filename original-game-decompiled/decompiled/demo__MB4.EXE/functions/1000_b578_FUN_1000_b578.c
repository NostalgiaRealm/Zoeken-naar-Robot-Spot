
/* ==== FUN_1000_b578 @ 1000:b578 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_b578(int param_1, int param_2)
 * body: 1000:b578-1000:b5ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_b578(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
  if ((((int *)_DAT_1048_8070)[0xf] == param_1) && (((int *)_DAT_1048_8070)[0x10] == param_2)) {
    uVar1 = (*(code *)*(undefined2 *)(*_DAT_1048_8070 + 0x4c))();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


