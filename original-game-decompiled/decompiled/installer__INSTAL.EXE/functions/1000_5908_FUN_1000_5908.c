
/* ==== FUN_1000_5908 @ 1000:5908 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_5908(void)
 * body: 1000:5908-1000:593e
 */

undefined2 * __cdecl16near FUN_1000_5908(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)0xa9c;
  while( true ) {
    if (DAT_1008_0a7c < puVar1) {
      return (undefined2 *)0x0;
    }
    if ((*(byte *)(puVar1 + 3) & 0x83) == 0) break;
    puVar1 = puVar1 + 4;
  }
  *(undefined1 *)(puVar1 + 3) = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0xff;
  return puVar1;
}


