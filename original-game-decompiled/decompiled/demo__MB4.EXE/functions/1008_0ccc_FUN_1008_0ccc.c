
/* ==== FUN_1008_0ccc @ 1008:0ccc ==== 
 * signature: undefined2 __stdcall16far FUN_1008_0ccc(undefined4 param_1)
 * body: 1008:0ccc-1008:0cfd
 */

undefined2 __stdcall16far FUN_1008_0ccc(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 unaff_CS;
  
  uVar1 = *(uint *)((int)param_1 + 0x30);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      GETWINDOWLONG(unaff_CS,0xfff0);
      if ((extraout_DX & 0x1000) == 0) goto LAB_1008_0cdc;
    }
    uVar2 = 1;
  }
  else {
LAB_1008_0cdc:
    uVar2 = 0;
  }
  return uVar2;
}


