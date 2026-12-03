
/* ==== FUN_1008_8905 @ 1008:8905 ==== 
 * signature: undefined __cdecl16near FUN_1008_8905(void)
 * body: 1008:8905-1008:892a
 */

void __cdecl16near FUN_1008_8905(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1010_04f0._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1008_8922;
  if ((byte)DAT_1010_04f0 < 0x22) {
    if ((byte)DAT_1010_04f0 < 0x20) {
      if (0x13 < (byte)DAT_1010_04f0) goto LAB_1008_891c;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1008_891c:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x53e);
LAB_1008_8922:
  DAT_1010_04e0 = (int)cVar1;
  return;
}


