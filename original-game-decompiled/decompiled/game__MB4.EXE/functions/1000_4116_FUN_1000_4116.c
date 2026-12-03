
/* ==== FUN_1000_4116 @ 1000:4116 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4116(void)
 * body: 1000:4116-1000:414e
 */

undefined2 __cdecl16far FUN_1000_4116(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1048_7d7e == 0 && DAT_1048_7d7c == 0) {
    return 1;
  }
  if (DAT_1048_9764 == 0) {
    UNHOOKWINDOWSHOOK(unaff_CS,0x3fe0,0x1000);
  }
  else {
    UNHOOKWINDOWSHOOKEX();
  }
  DAT_1048_7d7e = 0;
  DAT_1048_7d7c = 0;
  return 0;
}


