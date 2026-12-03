
/* ==== FUN_1008_0c2a @ 1008:0c2a ==== 
 * signature: undefined __stdcall16far FUN_1008_0c2a(int param_1, undefined2 param_2)
 * body: 1008:0c2a-1008:0c56
 */

void __stdcall16far FUN_1008_0c2a(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfc;
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 1;
  }
  return;
}


