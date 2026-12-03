
/* ==== FUN_1000_6172 @ 1000:6172 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_6172(int param_1)
 * body: 1000:6172-1000:618e;1000:6190-1000:61d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_6172(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1008_0a2c <= param_1)) {
    DAT_1008_0a18 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1008_0a7e == 0) || ((param_1 < DAT_1008_0a28 && (2 < param_1)))) &&
          (0x1d < DAT_1008_0a22._1_1_)) {
    iVar2 = _DAT_1008_0a26;
    if (((*(byte *)(param_1 + 0xa2e) & 1) != 0) && (iVar2 = FUN_1000_64c2(), iVar2 == 0)) {
      return 0;
    }
    _DAT_1008_0a26 = iVar2;
    DAT_1008_0a18 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


