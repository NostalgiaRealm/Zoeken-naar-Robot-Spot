
/* ==== FUN_1000_887e @ 1000:887e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_887e(int param_1, int param_2)
 * body: 1000:887e-1000:88b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_887e(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  if ((((int *)_DAT_1010_049a)[0xf] == param_1) && (((int *)_DAT_1010_049a)[0x10] == param_2)) {
    uVar1 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x4c))();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


