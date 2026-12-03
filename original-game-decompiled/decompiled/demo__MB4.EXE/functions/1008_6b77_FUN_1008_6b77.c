
/* ==== FUN_1008_6b77 @ 1008:6b77 ==== 
 * signature: undefined __cdecl16near FUN_1008_6b77(void)
 * body: 1008:6b77-1008:6b9c
 */

void __cdecl16near FUN_1008_6b77(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1048_80c6._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1008_6b94;
  if ((byte)DAT_1048_80c6 < 0x22) {
    if ((byte)DAT_1048_80c6 < 0x20) {
      if (0x13 < (byte)DAT_1048_80c6) goto LAB_1008_6b8e;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1008_6b8e:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x8114);
LAB_1008_6b94:
  DAT_1048_80b6 = (int)cVar1;
  return;
}


