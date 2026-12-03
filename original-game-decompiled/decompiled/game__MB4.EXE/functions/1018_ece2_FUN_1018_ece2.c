
/* ==== FUN_1018_ece2 @ 1018:ece2 ==== 
 * signature: undefined __stdcall16far FUN_1018_ece2(void)
 * body: 1018:ece2-1018:ed1d
 */

void __stdcall16far FUN_1018_ece2(void)

{
  int iVar1;
  undefined1 local_52 [80];
  
  iVar1 = GETLASTWANIMERROR();
  if (iVar1 != 0) {
    _WSPRINTF(0x1578,local_52);
    FUN_1008_2060();
    FUN_1000_807e();
  }
  return;
}


