
/* ==== FUN_1000_3666 @ 1000:3666 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3666(void)
 * body: 1000:3666-1000:36c0
 */

undefined2 __stdcall16far FUN_1000_3666(void)

{
  undefined2 uVar1;
  
  if (DAT_1008_0992 == 0) {
    uVar1 = 0;
  }
  else {
    if (DAT_1008_0e5e != 0 || DAT_1008_0e5c != 0) {
      FUN_1000_39a2(CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
    }
    FUN_1000_4406();
    DAT_1008_0990 = 0;
    DAT_1008_098e = 0;
    DAT_1008_0992 = 0;
    DAT_1008_0e3a = 0;
    DAT_1008_0e38 = 0;
    DAT_1008_0e5e = 0;
    DAT_1008_0e5c = 0;
    uVar1 = 1;
  }
  return uVar1;
}


