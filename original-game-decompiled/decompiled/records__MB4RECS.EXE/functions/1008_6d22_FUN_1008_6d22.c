
/* ==== FUN_1008_6d22 @ 1008:6d22 ==== 
 * signature: undefined __stdcall16far FUN_1008_6d22(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1008:6d22-1008:6d8b
 */

void __stdcall16far FUN_1008_6d22(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint extraout_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (param_2 == 0) {
    FUN_1000_2966(param_1);
  }
  else {
    GETWINDOWLONG(unaff_CS,0xfff0);
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    if ((extraout_DX & 0x20) != 0) {
      iVar2 = DAT_1010_1596;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1010_1596 + -1;
      }
      piVar1 = (int *)((int)param_3 + 4);
      *piVar1 = *piVar1 + iVar2;
    }
    if ((extraout_DX & 0x10) != 0) {
      iVar2 = DAT_1010_1598;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1010_1598 + -1;
      }
      piVar1 = (int *)((int)param_3 + 6);
      *piVar1 = *piVar1 + iVar2;
    }
  }
  return;
}


