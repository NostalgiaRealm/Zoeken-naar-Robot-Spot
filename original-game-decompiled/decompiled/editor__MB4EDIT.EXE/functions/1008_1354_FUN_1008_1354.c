
/* ==== FUN_1008_1354 @ 1008:1354 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1354(uint param_1)
 * body: 1008:1354-1008:13ac
 */

undefined2 __stdcall16far FUN_1008_1354(uint param_1)

{
  undefined2 uVar1;
  uint unaff_CS;
  long lVar2;
  
  lVar2 = FUN_1000_227e(param_1);
  uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    uVar1 = GETPARENT(0x1000,param_1);
  }
  else {
    if (*(int *)((int)lVar2 + 0x16) == 0) {
      unaff_CS = GETPARENT(0x1000,*(undefined2 *)((int)lVar2 + 0x14));
    }
    lVar2 = FUN_1000_226c(unaff_CS);
    if (lVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)((int)lVar2 + 0x14);
    }
  }
  return uVar1;
}


