
/* ==== FUN_1000_4406 @ 1000:4406 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4406(void)
 * body: 1000:4406-1000:4448
 */

undefined2 __stdcall16far FUN_1000_4406(void)

{
  if (DAT_1008_09e2 != 0 || DAT_1008_09e0 != 0) {
    FREELIBRARY();
    DAT_1008_09e2 = 0;
    DAT_1008_09e0 = 0;
  }
  return 1;
}


