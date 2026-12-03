
/* ==== FUN_1000_3ff6 @ 1000:3ff6 ==== 
 * signature: undefined __stdcall16far FUN_1000_3ff6(undefined4 param_1, int param_2)
 * body: 1000:3ff6-1000:40cc
 */

void __stdcall16far FUN_1000_3ff6(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 10) == 0 && *(int *)(iVar3 + 8) == 0) {
    if (param_2 == 0) {
      unaff_CS = 0x1190;
      iVar1 = GETFOCUS();
      if (*(int *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x14) == iVar1) {
        uVar2 = GETPARENT(0x1190,*(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x14));
        uVar5 = FUN_1000_1572(uVar2);
        uVar6 = *(undefined2 *)((int)uVar5 + 0x14);
        uVar2 = GETNEXTDLGTABITEM(0x1000,0,*(undefined2 *)(*(int *)(iVar3 + 0x10) + 0x14));
        uVar5 = FUN_1000_1572(uVar2);
        uVar2 = SETFOCUS(0x1000,*(undefined2 *)((int)uVar5 + 0x14),uVar6);
        unaff_CS = 0x1000;
        FUN_1000_1572(uVar2);
      }
    }
    ENABLEWINDOW(unaff_CS,param_2);
  }
  else {
    if (*(int *)(iVar3 + 0xe) != 0 || *(int *)(iVar3 + 0xc) != 0) {
      return;
    }
    ENABLEMENUITEM(unaff_CS,CONCAT11(4,-(param_2 == 0) & 3),*(undefined2 *)(iVar3 + 6));
  }
  *(undefined2 *)(iVar3 + 0x14) = 1;
  return;
}


