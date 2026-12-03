
/* ==== FUN_1000_7ede @ 1000:7ede ==== 
 * signature: undefined __cdecl16far FUN_1000_7ede(void)
 * body: 1000:7ede-1000:7f7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1000_7ede(void)

{
  undefined2 unaff_CS;
  
  if ((DAT_1018_0514 != 0 || DAT_1018_0512 != 0) &&
     (*(int *)(DAT_1018_0512 + 0xa8) != 0 || *(int *)(DAT_1018_0512 + 0xa6) != 0)) {
    (*(code *)*(undefined2 *)(DAT_1018_0512 + 0xa6))();
  }
  if (DAT_1018_16be != 0 || DAT_1018_16bc != (code *)0x0) {
    (*DAT_1018_16bc)();
    DAT_1018_16be = 0;
    DAT_1018_16bc = (code *)0x0;
  }
  if (DAT_1018_0522 != 0) {
    unaff_CS = 0x1208;
    DELETEOBJECT();
    DAT_1018_0522 = 0;
  }
  if (DAT_1018_0504 != 0 || DAT_1018_0502 != 0) {
    if (DAT_1018_16a8 == 0) {
      UNHOOKWINDOWSHOOK(unaff_CS,0x7e6e,0x1000);
    }
    else {
      UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1018_0502,DAT_1018_0504);
    }
    unaff_CS = 0x1208;
    DAT_1018_0504 = 0;
    DAT_1018_0502 = 0;
  }
  if (DAT_1018_0500 != 0 || DAT_1018_04fe != 0) {
    UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1018_04fe,DAT_1018_0500);
    DAT_1018_0500 = 0;
    DAT_1018_04fe = 0;
  }
  return;
}


