
/* ==== FUN_1008_3f6e @ 1008:3f6e ==== 
 * signature: undefined __stdcall16far FUN_1008_3f6e(int param_1)
 * body: 1008:3f6e-1008:3fe0
 */

void __stdcall16far FUN_1008_3f6e(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  uint extraout_DX;
  undefined2 uVar4;
  
  iVar2 = GETFOCUS();
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == param_1) {
    return;
  }
  bVar1 = FUN_1008_3e78(3,iVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    iVar2 = GETPARENT(0x1008,iVar2);
    if (iVar2 == param_1) {
      return;
    }
    bVar1 = FUN_1008_3e78(2,iVar2);
    if (CONCAT11(extraout_AH_00,bVar1) == 0) {
      return;
    }
  }
  uVar4 = 0x1008;
  if (param_1 != 0) {
    uVar4 = 0x1578;
    iVar2 = param_1;
    GETWINDOWLONG(0x1008,0xfff0);
    if ((extraout_DX & 0x4000) != 0) {
      iVar2 = GETDESKTOPWINDOW(0x1578,iVar2);
      uVar4 = 0x1578;
      iVar3 = GETPARENT(0x1578,param_1);
      if (iVar2 == iVar3) {
        return;
      }
    }
  }
  SENDMESSAGE(uVar4,0,0,0,0x40f);
  return;
}


