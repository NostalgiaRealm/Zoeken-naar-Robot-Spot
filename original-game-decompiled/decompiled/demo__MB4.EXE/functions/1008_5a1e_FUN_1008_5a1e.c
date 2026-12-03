
/* ==== FUN_1008_5a1e @ 1008:5a1e ==== 
 * signature: undefined __stdcall16far FUN_1008_5a1e(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1008:5a1e-1008:5a87
 */

void __stdcall16far FUN_1008_5a1e(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint extraout_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (param_2 == 0) {
    FUN_1000_51f0(param_1);
  }
  else {
    GETWINDOWLONG(unaff_CS,0xfff0);
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    if ((extraout_DX & 0x20) != 0) {
      iVar2 = DAT_1048_96fa;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1048_96fa + -1;
      }
      piVar1 = (int *)((int)param_3 + 4);
      *piVar1 = *piVar1 + iVar2;
    }
    if ((extraout_DX & 0x10) != 0) {
      iVar2 = DAT_1048_96fc;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1048_96fc + -1;
      }
      piVar1 = (int *)((int)param_3 + 6);
      *piVar1 = *piVar1 + iVar2;
    }
  }
  return;
}


