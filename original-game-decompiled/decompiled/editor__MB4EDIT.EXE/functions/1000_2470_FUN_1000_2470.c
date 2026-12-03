
/* ==== FUN_1000_2470 @ 1000:2470 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2470(void)
 * body: 1000:2470-1000:24a8
 */

undefined2 __cdecl16far FUN_1000_2470(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1018_01d2 == 0 && DAT_1018_01d0 == 0) {
    return 1;
  }
  if (DAT_1018_16a8 == 0) {
    UNHOOKWINDOWSHOOK(unaff_CS,0x233a,0x1000);
  }
  else {
    UNHOOKWINDOWSHOOKEX();
  }
  DAT_1018_01d2 = 0;
  DAT_1018_01d0 = 0;
  return 0;
}


