
/* ==== FUN_1008_85df @ 1008:85df ==== 
 * signature: undefined __cdecl16near FUN_1008_85df(void)
 * body: 1008:85df-1008:85fe
 */

void __cdecl16near FUN_1008_85df(void)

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


