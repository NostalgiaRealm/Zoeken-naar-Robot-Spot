
/* ==== FUN_1008_7086 @ 1008:7086 ==== 
 * signature: int __cdecl16near FUN_1008_7086(void)
 * body: 1008:7086-1008:709e
 */

int __cdecl16near FUN_1008_7086(void)

{
  byte in_AL;
  byte bVar1;
  
  if (0x60 < in_AL) {
    in_AL = in_AL & 0xdf;
  }
  bVar1 = in_AL - 0x30;
  if (((0x2f < in_AL) && (9 < bVar1)) && (0x10 < bVar1)) {
    bVar1 = in_AL - 0x37;
  }
  return (int)(char)bVar1;
}


