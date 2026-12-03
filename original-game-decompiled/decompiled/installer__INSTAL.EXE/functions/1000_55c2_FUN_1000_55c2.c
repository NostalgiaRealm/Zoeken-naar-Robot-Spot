
/* ==== FUN_1000_55c2 @ 1000:55c2 ==== 
 * signature: undefined __cdecl16near FUN_1000_55c2(void)
 * body: 1000:55c2-1000:55e7
 */

void __cdecl16near FUN_1000_55c2(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_0a26 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_55df;
  if (DAT_1008_0a26 < 0x22) {
    if (DAT_1008_0a26 < 0x20) {
      if (0x13 < DAT_1008_0a26) goto LAB_1000_55d9;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_55d9:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xa68);
LAB_1000_55df:
  DAT_1008_0a18 = (int)cVar1;
  return;
}


