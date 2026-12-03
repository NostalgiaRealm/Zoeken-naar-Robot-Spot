
/* ==== FUN_1000_8dfc @ 1000:8dfc ==== 
 * signature: undefined __stdcall16far FUN_1000_8dfc(int param_1, undefined2 param_2)
 * body: 1000:8dfc-1000:8e3b
 */

void __stdcall16far FUN_1000_8dfc(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  
  FUN_1000_6a50(0x1596);
  GETWINDOWLONG(0x1000,0xfff0);
  if ((extraout_DX & 0x4000) == 0) {
    FUN_1000_252e(1,1,0,0,0,0x15,*(undefined2 *)(param_1 + 0x14));
  }
  return;
}


