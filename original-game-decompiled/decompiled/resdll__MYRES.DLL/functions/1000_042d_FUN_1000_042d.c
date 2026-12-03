
/* ==== FUN_1000_042d @ 1000:042d ==== 
 * signature: undefined __cdecl16near FUN_1000_042d(void)
 * body: 1000:042d-1000:044c
 */

void __cdecl16near FUN_1000_042d(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}


