
/* ==== FUN_1010_b1a0 @ 1010:b1a0 ==== 
 * signature: undefined __stdcall16far FUN_1010_b1a0(undefined4 * param_1)
 * body: 1010:b1a0-1010:b1ba;1010:b1bc-1010:b1c7
 */

void __stdcall16far FUN_1010_b1a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)(puVar1 + 0x5d) != 0) {
    *(undefined2 *)((int)puVar1 + 0x176) = 1;
    return;
  }
  FUN_1000_3ecc(puVar1,uVar2);
  return;
}


