
/* ==== FUN_1008_70cc @ 1008:70cc ==== 
 * signature: uint __cdecl16far FUN_1008_70cc(void)
 * body: 1008:70cc-1008:70fe
 */

uint __cdecl16far FUN_1008_70cc(void)

{
  long lVar1;
  
  lVar1 = FUN_1008_75e0(DAT_1018_0776,DAT_1018_0778,0x43fd,3);
  DAT_1018_0778 = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1018_0776 = (int)(lVar1 + 0x269ec3);
  return DAT_1018_0778 & 0x7fff;
}


