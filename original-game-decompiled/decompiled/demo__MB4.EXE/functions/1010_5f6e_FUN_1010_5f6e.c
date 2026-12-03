
/* ==== FUN_1010_5f6e @ 1010:5f6e ==== 
 * signature: undefined2 __stdcall16far FUN_1010_5f6e(undefined4 * param_1)
 * body: 1010:5f6e-1010:600e
 */

undefined2 __stdcall16far FUN_1010_5f6e(undefined4 *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  long lVar3;
  
  FUN_1018_d528(param_1);
  uVar1 = GETDLGITEM(0x1018,0x90);
  uVar2 = 0x1000;
  lVar3 = FUN_1000_3f12(uVar1);
  if (lVar3 != 0) {
    uVar1 = SETFOCUS(0x1000,*(undefined2 *)((int)lVar3 + 0x14));
    FUN_1000_3f12(uVar1);
    SENDMESSAGE(0x1000,0,0,0x14,0x415);
    uVar2 = 0x1590;
    SENDMESSAGE(0x1590,0,0xffff,0,0x401);
  }
  uVar1 = GETDLGITEM(uVar2,2);
  lVar3 = FUN_1000_3f12(uVar1);
  if (lVar3 != 0) {
    ENABLEWINDOW(0x1000,*(undefined2 *)((undefined4 *)param_1 + 0xd));
  }
  return 0;
}


