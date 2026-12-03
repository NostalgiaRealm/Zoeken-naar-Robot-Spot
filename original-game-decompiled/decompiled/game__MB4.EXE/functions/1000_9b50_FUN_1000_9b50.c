
/* ==== FUN_1000_9b50 @ 1000:9b50 ==== 
 * signature: undefined __cdecl16far FUN_1000_9b50(void)
 * body: 1000:9b50-1000:9bef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1000_9b50(void)

{
  undefined2 unaff_CS;
  
  if ((DAT_1048_80a2 != 0 || DAT_1048_80a0 != 0) &&
     (*(int *)(DAT_1048_80a0 + 0xa8) != 0 || *(int *)(DAT_1048_80a0 + 0xa6) != 0)) {
    (*(code *)*(undefined2 *)(DAT_1048_80a0 + 0xa6))();
  }
  if (DAT_1048_9778 != 0 || DAT_1048_9776 != (code *)0x0) {
    (*DAT_1048_9776)();
    DAT_1048_9778 = 0;
    DAT_1048_9776 = (code *)0x0;
  }
  if (DAT_1048_80b0 != 0) {
    unaff_CS = 0x1578;
    DELETEOBJECT();
    DAT_1048_80b0 = 0;
  }
  if (DAT_1048_8092 != 0 || DAT_1048_8090 != 0) {
    if (DAT_1048_9764 == 0) {
      UNHOOKWINDOWSHOOK(unaff_CS,0x9ae0,0x1000);
    }
    else {
      UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1048_8090,DAT_1048_8092);
    }
    unaff_CS = 0x1578;
    DAT_1048_8092 = 0;
    DAT_1048_8090 = 0;
  }
  if (DAT_1048_808e != 0 || DAT_1048_808c != 0) {
    UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1048_808c,DAT_1048_808e);
    DAT_1048_808e = 0;
    DAT_1048_808c = 0;
  }
  return;
}


