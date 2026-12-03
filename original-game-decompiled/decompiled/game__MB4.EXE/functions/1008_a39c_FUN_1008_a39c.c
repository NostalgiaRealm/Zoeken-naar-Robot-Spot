
/* ==== FUN_1008_a39c @ 1008:a39c ==== 
 * signature: int __cdecl16near FUN_1008_a39c(void)
 * body: 1008:a39c-1008:a3b4
 */

int __cdecl16near FUN_1008_a39c(void)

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


