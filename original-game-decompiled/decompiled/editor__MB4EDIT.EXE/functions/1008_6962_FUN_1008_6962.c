
/* ==== FUN_1008_6962 @ 1008:6962 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6962(undefined1 * param_1, undefined2 param_2)
 * body: 1008:6962-1008:69b6;1008:69b8-1008:69cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_6962(undefined1 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1018_16da = 0x42;
  DAT_1018_16d6 = param_1;
  DAT_1018_16d8 = param_2;
  _DAT_1018_16d0 = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1018_16d4 = 0x7fff;
  uVar2 = FUN_1008_5aae();
  puVar1 = _DAT_1018_16d0;
  DAT_1018_16d4 = DAT_1018_16d4 + -1;
  if (DAT_1018_16d4 < 0) {
    FUN_1008_4e4c(0,(int *)&DAT_1018_16d0);
  }
  else {
    _DAT_1018_16d0 = (undefined1 *)CONCAT22(_DAT_1018_16d2,DAT_1018_16d0 + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


