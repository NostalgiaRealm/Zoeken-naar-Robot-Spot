
/* ==== FUN_1000_b882 @ 1000:b882 ==== 
 * signature: undefined __stdcall16far FUN_1000_b882(int param_1, undefined2 param_2)
 * body: 1000:b882-1000:b8c1
 */

void __stdcall16far FUN_1000_b882(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  
  FUN_1000_94a2(-0x68d6);
  GETWINDOWLONG(0x1000,0xfff0);
  if ((extraout_DX & 0x4000) == 0) {
    FUN_1000_4ece(1,1,0,0,0,0x15,*(undefined2 *)(param_1 + 0x14));
  }
  return;
}


