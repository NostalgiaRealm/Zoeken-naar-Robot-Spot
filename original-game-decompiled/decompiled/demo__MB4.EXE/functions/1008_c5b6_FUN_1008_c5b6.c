
/* ==== FUN_1008_c5b6 @ 1008:c5b6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_c5b6(undefined2 param_1, undefined2 param_2)
 * body: 1008:c5b6-1008:c5df
 */

/* WARNING: Removing unreachable block (ram,0x1008c5da) */

undefined2 __cdecl16far FUN_1008_c5b6(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1048_84e8;
  uVar3 = 0;
  if (DAT_1048_84e8 != (undefined2 *)0x982a) {
    puVar1 = DAT_1048_84e8 + 1;
    DAT_1048_84e8 = DAT_1048_84e8 + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = param_1;
  }
  return uVar3;
}


