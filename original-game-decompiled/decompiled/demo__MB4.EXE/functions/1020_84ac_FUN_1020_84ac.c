
/* ==== FUN_1020_84ac @ 1020:84ac ==== 
 * signature: ulong __stdcall16far FUN_1020_84ac(undefined4 * param_1)
 * body: 1020:84ac-1020:84ce;1020:84d0-1020:8504;1020:8506-1020:8575
 */

ulong __stdcall16far FUN_1020_84ac(undefined4 *param_1)

{
  uint uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 local_8;
  
  FUN_1018_d528(param_1);
  if (*(int *)((int)(undefined4 *)param_1 + 0x66) == 0) {
    return CONCAT22(in_DX,1);
  }
  if (*(int *)((undefined4 *)param_1 + 0x15) == *(int *)((int)(undefined4 *)param_1 + 0x56)) {
    uVar1 = GETDLGITEM(0x1018,0xa2);
    FUN_1000_3f12(uVar1);
    ENABLEWINDOW(0x1000,0);
    local_8 = 0x9f;
  }
  else {
    uVar1 = GETDLGITEM(0x1018,0xa2);
    FUN_1000_3f12(uVar1);
    ENABLEWINDOW(0x1000,1);
    local_8 = 0xa2;
  }
  uVar6 = *(undefined2 *)((undefined4 *)param_1 + 5);
  uVar1 = GETDLGITEM(0x1590,local_8);
  uVar3 = FUN_1000_3f12(uVar1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  uVar5 = *(undefined2 *)((int)uVar3 + 0x14);
  SENDMESSAGE(0x1000,0,0,1,0x404);
  uVar1 = SETFOCUS(0x1590,*(undefined2 *)((int)uVar3 + 0x14),uVar5,uVar6);
  uVar4 = FUN_1000_3f12(uVar1);
  return uVar4 & 0xffff0000;
}


