
/* ==== FUN_1000_9d1c @ 1000:9d1c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9d1c(undefined4 param_1)
 * body: 1000:9d1c-1000:9d4d
 */

undefined2 __stdcall16far FUN_1000_9d1c(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 unaff_CS;
  
  uVar1 = *(uint *)((int)param_1 + 0x30);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      GETWINDOWLONG(unaff_CS,0xfff0);
      if ((extraout_DX & 0x1000) == 0) goto LAB_1000_9d2c;
    }
    uVar2 = 1;
  }
  else {
LAB_1000_9d2c:
    uVar2 = 0;
  }
  return uVar2;
}


