
/* ==== FUN_1008_4c3f @ 1008:4c3f ==== 
 * signature: undefined __cdecl16near FUN_1008_4c3f(void)
 * body: 1008:4c3f-1008:4c64
 */

void __cdecl16near FUN_1008_4c3f(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1018_0568._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1008_4c5c;
  if ((byte)DAT_1018_0568 < 0x22) {
    if ((byte)DAT_1018_0568 < 0x20) {
      if (0x13 < (byte)DAT_1018_0568) goto LAB_1008_4c56;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1008_4c56:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x5b6);
LAB_1008_4c5c:
  DAT_1018_0558 = (int)cVar1;
  return;
}


