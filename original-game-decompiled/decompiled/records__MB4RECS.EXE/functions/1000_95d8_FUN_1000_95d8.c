
/* ==== FUN_1000_95d8 @ 1000:95d8 ==== 
 * signature: undefined __stdcall16far FUN_1000_95d8(int param_1, undefined2 param_2, int param_3)
 * body: 1000:95d8-1000:9688
 */

void __stdcall16far FUN_1000_95d8(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint extraout_DX;
  undefined2 uVar2;
  
  iVar1 = ISWINDOWVISIBLE();
  if (iVar1 == 0) {
    if (param_3 == -1) {
      param_3 = 5;
    }
  }
  else {
    iVar1 = ISICONIC(0x1190,*(undefined2 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      if (param_3 != 0) goto LAB_1000_9642;
    }
    else if (param_3 == -1) {
      param_3 = 9;
    }
  }
  SHOWWINDOW(0x1190,param_3);
LAB_1000_9642:
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  GETWINDOWLONG(0x1190,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    BRINGWINDOWTOTOP(0x1190,*(undefined2 *)(param_1 + 0x14),uVar2);
    iVar1 = GETLASTACTIVEPOPUP(0x1190,*(undefined2 *)(param_1 + 0x14));
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x14) != iVar1)) {
      BRINGWINDOWTOTOP(0x1190,iVar1);
    }
  }
  return;
}


