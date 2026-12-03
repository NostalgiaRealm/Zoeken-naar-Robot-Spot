
/* ==== FUN_1000_9692 @ 1000:9692 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9692(int param_1, int param_2)
 * body: 1000:9692-1000:96c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_9692(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
  if ((((int *)_DAT_1018_0512)[0xf] == param_1) && (((int *)_DAT_1018_0512)[0x10] == param_2)) {
    uVar1 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x4c))();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


