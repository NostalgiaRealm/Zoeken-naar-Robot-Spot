
/* ==== FUN_1000_1776 @ 1000:1776 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1776(void)
 * body: 1000:1776-1000:17ae
 */

undefined2 __cdecl16far FUN_1000_1776(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1010_018e == 0 && DAT_1010_018c == 0) {
    return 1;
  }
  if (DAT_1010_15d0 == 0) {
    UNHOOKWINDOWSHOOK(unaff_CS,0x1640,0x1000);
  }
  else {
    UNHOOKWINDOWSHOOKEX();
  }
  DAT_1010_018e = 0;
  DAT_1010_018c = 0;
  return 0;
}


