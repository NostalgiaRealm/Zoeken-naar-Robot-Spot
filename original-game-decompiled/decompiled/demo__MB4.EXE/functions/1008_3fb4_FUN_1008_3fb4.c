
/* ==== FUN_1008_3fb4 @ 1008:3fb4 ==== 
 * signature: undefined __stdcall16far FUN_1008_3fb4(int param_1)
 * body: 1008:3fb4-1008:4026
 */

void __stdcall16far FUN_1008_3fb4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  uint extraout_DX;
  undefined2 *puVar4;
  
  iVar2 = GETFOCUS();
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == param_1) {
    return;
  }
  bVar1 = FUN_1008_3ebe(3,iVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    iVar2 = GETPARENT((undefined2 *)&DAT_1048_1008,iVar2);
    if (iVar2 == param_1) {
      return;
    }
    bVar1 = FUN_1008_3ebe(2,iVar2);
    if (CONCAT11(extraout_AH_00,bVar1) == 0) {
      return;
    }
  }
  puVar4 = (undefined2 *)&DAT_1048_1008;
  if (param_1 != 0) {
    puVar4 = (undefined2 *)0x1590;
    iVar2 = param_1;
    GETWINDOWLONG((undefined2 *)&DAT_1048_1008,0xfff0);
    if ((extraout_DX & 0x4000) != 0) {
      iVar2 = GETDESKTOPWINDOW(0x1590,iVar2);
      puVar4 = (undefined2 *)0x1590;
      iVar3 = GETPARENT(0x1590,param_1);
      if (iVar2 == iVar3) {
        return;
      }
    }
  }
  SENDMESSAGE(puVar4,0,0,0,0x40f);
  return;
}


