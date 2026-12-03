
/* ==== FUN_1008_a3e2 @ 1008:a3e2 ==== 
 * signature: uint __cdecl16far FUN_1008_a3e2(void)
 * body: 1008:a3e2-1008:a414
 */

uint __cdecl16far FUN_1008_a3e2(void)

{
  long lVar1;
  
  lVar1 = FUN_1008_ab8c(DAT_1048_8478,DAT_1048_847a,0x43fd,3);
  DAT_1048_847a = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1048_8478 = (int)(lVar1 + 0x269ec3);
  return DAT_1048_847a & 0x7fff;
}


