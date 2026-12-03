
/* ==== FUN_1008_670f @ 1008:670f ==== 
 * signature: undefined __cdecl16near FUN_1008_670f(void)
 * body: 1008:670f-1008:672e
 */

void __cdecl16near FUN_1008_670f(void)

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


