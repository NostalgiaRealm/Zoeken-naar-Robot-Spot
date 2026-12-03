
/* ==== FUN_1008_6b0f @ 1008:6b0f ==== 
 * signature: undefined __cdecl16near FUN_1008_6b0f(void)
 * body: 1008:6b0f-1008:6b34
 */

void __cdecl16near FUN_1008_6b0f(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1048_80f6._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1008_6b2c;
  if ((byte)DAT_1048_80f6 < 0x22) {
    if ((byte)DAT_1048_80f6 < 0x20) {
      if (0x13 < (byte)DAT_1048_80f6) goto LAB_1008_6b26;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1008_6b26:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x8144);
LAB_1008_6b2c:
  DAT_1048_80e6 = (int)cVar1;
  return;
}


