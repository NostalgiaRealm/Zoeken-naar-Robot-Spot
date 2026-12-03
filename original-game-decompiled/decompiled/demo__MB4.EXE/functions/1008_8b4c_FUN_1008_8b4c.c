
/* ==== FUN_1008_8b4c @ 1008:8b4c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8b4c(undefined1 * param_1, undefined2 param_2)
 * body: 1008:8b4c-1008:8b9e;1008:8ba0-1008:8bb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_8b4c(undefined1 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1048_9776 = 0x42;
  DAT_1048_9772 = param_1;
  DAT_1048_9774 = param_2;
  _DAT_1048_976c = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1048_9770 = 0x7fff;
  uVar2 = FUN_1008_79e6();
  puVar1 = _DAT_1048_976c;
  DAT_1048_9770 = DAT_1048_9770 + -1;
  if (DAT_1048_9770 < 0) {
    FUN_1008_6d84(0,(int *)&DAT_1048_976c);
  }
  else {
    _DAT_1048_976c = (undefined1 *)CONCAT22(_DAT_1048_976e,DAT_1048_976c + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


