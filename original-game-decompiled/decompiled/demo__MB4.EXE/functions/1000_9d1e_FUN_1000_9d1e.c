
/* ==== FUN_1000_9d1e @ 1000:9d1e ==== 
 * signature: undefined __cdecl16far FUN_1000_9d1e(void)
 * body: 1000:9d1e-1000:9dc2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1000_9d1e(void)

{
  undefined2 unaff_CS;
  
  if ((DAT_1048_8072 != 0 || DAT_1048_8070 != 0) &&
     (*(int *)(DAT_1048_8070 + 0xa8) != 0 || *(int *)(DAT_1048_8070 + 0xa6) != 0)) {
    (*(code *)*(undefined2 *)(DAT_1048_8070 + 0xa6))();
  }
  if (DAT_1048_974e != 0 || DAT_1048_974c != (code *)0x0) {
    (*DAT_1048_974c)();
    DAT_1048_974e = 0;
    DAT_1048_974c = (code *)0x0;
  }
  if (DAT_1048_8080 != 0) {
    unaff_CS = 0x1590;
    DELETEOBJECT();
    DAT_1048_8080 = 0;
  }
  if (DAT_1048_8062 != 0 || DAT_1048_8060 != 0) {
    if (DAT_1048_973a == 0) {
      UNHOOKWINDOWSHOOK(unaff_CS,0x9ca8,0x1000);
    }
    else {
      UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1048_8060,DAT_1048_8062);
    }
    unaff_CS = 0x1590;
    DAT_1048_8062 = 0;
    DAT_1048_8060 = 0;
  }
  if (DAT_1048_805e != 0 || DAT_1048_805c != 0) {
    UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1048_805c,DAT_1048_805e);
    DAT_1048_805e = 0;
    DAT_1048_805c = 0;
  }
  FUN_1000_48de();
  return;
}


