
/* ==== FUN_1008_8a90 @ 1008:8a90 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8a90(undefined1 * param_1, undefined2 param_2)
 * body: 1008:8a90-1008:8ae4;1008:8ae6-1008:8afd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_8a90(undefined1 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1048_9794 = 0x42;
  DAT_1048_9790 = param_1;
  DAT_1048_9792 = param_2;
  _DAT_1048_978a = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1048_978e = 0x7fff;
  uVar2 = FUN_1008_797e();
  puVar1 = _DAT_1048_978a;
  DAT_1048_978e = DAT_1048_978e + -1;
  if (DAT_1048_978e < 0) {
    FUN_1008_6d1c(0,(int *)&DAT_1048_978a);
  }
  else {
    _DAT_1048_978a = (undefined1 *)CONCAT22(_DAT_1048_978c,DAT_1048_978a + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


