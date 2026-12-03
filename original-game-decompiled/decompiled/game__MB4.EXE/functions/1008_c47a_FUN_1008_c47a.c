
/* ==== FUN_1008_c47a @ 1008:c47a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_c47a(undefined2 param_1, undefined2 param_2)
 * body: 1008:c47a-1008:c481
 */

undefined2 __cdecl16far FUN_1008_c47a(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1048_8518;
  uVar3 = 0xffff;
  if (DAT_1048_8518 != (undefined2 *)0x9854) {
    puVar1 = DAT_1048_8518 + 1;
    DAT_1048_8518 = DAT_1048_8518 + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = 0;
  }
  return uVar3;
}


