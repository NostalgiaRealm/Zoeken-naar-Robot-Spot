
/* ==== FUN_1008_0c9e @ 1008:0c9e ==== 
 * signature: undefined __stdcall16far FUN_1008_0c9e(int param_1, undefined2 param_2)
 * body: 1008:0c9e-1008:0cca
 */

void __stdcall16far FUN_1008_0c9e(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfc;
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x1000) == 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 2;
  }
  return;
}


