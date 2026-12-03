
/* ==== FUN_1000_bb6c @ 1000:bb6c ==== 
 * signature: undefined __stdcall16far FUN_1000_bb6c(int param_1, undefined2 param_2)
 * body: 1000:bb6c-1000:bbab
 */

void __stdcall16far FUN_1000_bb6c(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  
  FUN_1000_960a(-0x6906);
  GETWINDOWLONG(0x1000,0xfff0);
  if ((extraout_DX & 0x4000) == 0) {
    FUN_1000_4ee0(1,1,0,0,0,0x15,*(undefined2 *)(param_1 + 0x14));
  }
  return;
}


