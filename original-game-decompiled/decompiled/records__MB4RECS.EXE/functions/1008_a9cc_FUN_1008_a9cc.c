
/* ==== FUN_1008_a9cc @ 1008:a9cc ==== 
 * signature: undefined2 __cdecl16far FUN_1008_a9cc(undefined2 param_1, undefined2 param_2)
 * body: 1008:a9cc-1008:a9f5
 */

/* WARNING: Removing unreachable block (ram,0x1008a9f0) */

undefined2 __cdecl16far FUN_1008_a9cc(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1010_069c;
  uVar3 = 0;
  if (DAT_1010_069c != (undefined2 *)0x16a2) {
    puVar1 = DAT_1010_069c + 1;
    DAT_1010_069c = DAT_1010_069c + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = param_1;
  }
  return uVar3;
}


