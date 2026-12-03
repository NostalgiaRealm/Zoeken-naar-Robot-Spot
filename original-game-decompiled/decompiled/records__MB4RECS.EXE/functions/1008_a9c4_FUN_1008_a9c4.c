
/* ==== FUN_1008_a9c4 @ 1008:a9c4 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_a9c4(undefined2 param_1, undefined2 param_2)
 * body: 1008:a9c4-1008:a9cb
 */

undefined2 __cdecl16far FUN_1008_a9c4(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1010_069c;
  uVar3 = 0xffff;
  if (DAT_1010_069c != (undefined2 *)0x16a2) {
    puVar1 = DAT_1010_069c + 1;
    DAT_1010_069c = DAT_1010_069c + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = 0;
  }
  return uVar3;
}


