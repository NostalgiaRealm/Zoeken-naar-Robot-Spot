
/* ==== FUN_1000_70fe @ 1000:70fe ==== 
 * signature: undefined __cdecl16far FUN_1000_70fe(void)
 * body: 1000:70fe-1000:719d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1000_70fe(void)

{
  undefined2 unaff_CS;
  
  if ((DAT_1010_049c != 0 || DAT_1010_049a != 0) &&
     (*(int *)(DAT_1010_049a + 0xa8) != 0 || *(int *)(DAT_1010_049a + 0xa6) != 0)) {
    (*(code *)*(undefined2 *)(DAT_1010_049a + 0xa6))();
  }
  if (DAT_1010_15e8 != 0 || DAT_1010_15e6 != (code *)0x0) {
    (*DAT_1010_15e6)();
    DAT_1010_15e8 = 0;
    DAT_1010_15e6 = (code *)0x0;
  }
  if (DAT_1010_04aa != 0) {
    unaff_CS = 0x1190;
    DELETEOBJECT();
    DAT_1010_04aa = 0;
  }
  if (DAT_1010_048c != 0 || DAT_1010_048a != 0) {
    if (DAT_1010_15d0 == 0) {
      UNHOOKWINDOWSHOOK(unaff_CS,0x708e,0x1000);
    }
    else {
      UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1010_048a,DAT_1010_048c);
    }
    unaff_CS = 0x1190;
    DAT_1010_048c = 0;
    DAT_1010_048a = 0;
  }
  if (DAT_1010_0488 != 0 || DAT_1010_0486 != 0) {
    UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1010_0486,DAT_1010_0488);
    DAT_1010_0488 = 0;
    DAT_1010_0486 = 0;
  }
  return;
}


