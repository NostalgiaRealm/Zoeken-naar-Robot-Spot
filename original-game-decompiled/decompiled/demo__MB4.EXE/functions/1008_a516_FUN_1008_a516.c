
/* ==== FUN_1008_a516 @ 1008:a516 ==== 
 * signature: uint __cdecl16far FUN_1008_a516(void)
 * body: 1008:a516-1008:a548
 */

uint __cdecl16far FUN_1008_a516(void)

{
  long lVar1;
  
  lVar1 = FUN_1008_acc0(DAT_1048_8448,DAT_1048_844a,0x43fd,3);
  DAT_1048_844a = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1048_8448 = (int)(lVar1 + 0x269ec3);
  return DAT_1048_844a & 0x7fff;
}


