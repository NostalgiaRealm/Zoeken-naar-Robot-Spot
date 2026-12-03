
/* ==== FUN_1000_9c10 @ 1000:9c10 ==== 
 * signature: undefined __stdcall16far FUN_1000_9c10(int param_1, undefined2 param_2)
 * body: 1000:9c10-1000:9c4f
 */

void __stdcall16far FUN_1000_9c10(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  
  FUN_1000_7830(0x166e);
  GETWINDOWLONG(0x1000,0xfff0);
  if ((extraout_DX & 0x4000) == 0) {
    FUN_1000_3228(1,1,0,0,0,0x15,*(undefined2 *)(param_1 + 0x14));
  }
  return;
}


