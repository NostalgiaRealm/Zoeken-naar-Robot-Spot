
/* ==== FUN_1000_3df2 @ 1000:3df2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3df2(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:3df2-1000:3e8b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1000_3df2(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_8;
  
  local_8 = 0xffff;
  iVar1 = FUN_1000_7b9e(param_1,param_2,param_3,param_4,param_5);
  if ((iVar1 != 0) &&
     ((param_4 != 0 ||
      (iVar1 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x38))
                         (0x1000,(int *)_DAT_1018_0512,(int)((ulong)_DAT_1018_0512 >> 0x10)),
      iVar1 != 0)))) {
    iVar1 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x3c))
                      (0x1000,(int *)_DAT_1018_0512,(int)((ulong)_DAT_1018_0512 >> 0x10));
    uVar2 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
    if (iVar1 == 0) {
      local_8 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x50))
                          (0x1000,(int *)_DAT_1018_0512,uVar2);
    }
    else {
      local_8 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x40))
                          (0x1000,(int *)_DAT_1018_0512,uVar2);
    }
  }
  FUN_1000_7ede();
  return local_8;
}


