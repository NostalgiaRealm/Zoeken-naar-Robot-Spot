
/* ==== FUN_1000_0427 @ 1000:0427 ==== 
 * signature: undefined __cdecl16near FUN_1000_0427(void)
 * body: 1000:0427-1000:0446
 */

void __cdecl16near FUN_1000_0427(void)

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


