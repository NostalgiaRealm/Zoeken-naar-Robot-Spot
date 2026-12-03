
/* ==== FUN_1000_b67c @ 1000:b67c ==== 
 * signature: undefined __stdcall16far FUN_1000_b67c(undefined4 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1000:b67c-1000:b6d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_b67c(undefined4 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 local_20a [520];
  
  puVar2 = (undefined2 *)CONCAT22(local_20a,param_3);
  puVar1 = (undefined2 *)GLOBALLOCK();
  FUN_1008_3e7c(0x208,(undefined2 *)puVar1,(int)((ulong)puVar1 >> 0x10),puVar2);
  GLOBALUNLOCK((undefined2 *)&DAT_1048_1008,param_3);
  POSTMESSAGE(0x1590,0x8000,param_3,*(undefined2 *)((int)param_1 + 0x14),0x3e4);
  puVar1 = (undefined2 *)((int)*_DAT_1048_8070 + 100);
  (*(code *)*puVar1)(0x1590,(undefined4 *)_DAT_1048_8070,(int)((ulong)_DAT_1048_8070 >> 0x10),
                     local_20a);
  return;
}


