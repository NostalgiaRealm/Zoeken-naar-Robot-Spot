
/* ==== FUN_1008_c482 @ 1008:c482 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_c482(undefined2 param_1, undefined2 param_2)
 * body: 1008:c482-1008:c4ab
 */

/* WARNING: Removing unreachable block (ram,0x1008c4a6) */

undefined2 __cdecl16far FUN_1008_c482(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1048_8518;
  uVar3 = 0;
  if (DAT_1048_8518 != (undefined2 *)0x9854) {
    puVar1 = DAT_1048_8518 + 1;
    DAT_1048_8518 = DAT_1048_8518 + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = param_1;
  }
  return uVar3;
}


