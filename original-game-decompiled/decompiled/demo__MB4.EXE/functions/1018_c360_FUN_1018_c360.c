
/* ==== FUN_1018_c360 @ 1018:c360 ==== 
 * signature: undefined __stdcall16far FUN_1018_c360(void)
 * body: 1018:c360-1018:c39b
 */

void __stdcall16far FUN_1018_c360(void)

{
  int iVar1;
  undefined1 local_52 [80];
  
  iVar1 = GETLASTWANIMERROR();
  if (iVar1 != 0) {
    _WSPRINTF(0x1590,local_52);
    FUN_1008_20a6();
    FUN_1000_80d2();
  }
  return;
}


