
/* ==== FUN_1008_c5ae @ 1008:c5ae ==== 
 * signature: undefined2 __cdecl16far FUN_1008_c5ae(undefined2 param_1, undefined2 param_2)
 * body: 1008:c5ae-1008:c5b5
 */

undefined2 __cdecl16far FUN_1008_c5ae(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1048_84e8;
  uVar3 = 0xffff;
  if (DAT_1048_84e8 != (undefined2 *)0x982a) {
    puVar1 = DAT_1048_84e8 + 1;
    DAT_1048_84e8 = DAT_1048_84e8 + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = 0;
  }
  return uVar3;
}


