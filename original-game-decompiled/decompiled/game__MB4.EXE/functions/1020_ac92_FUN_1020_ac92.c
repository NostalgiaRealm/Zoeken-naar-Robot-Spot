
/* ==== FUN_1020_ac92 @ 1020:ac92 ==== 
 * signature: ulong __stdcall16far FUN_1020_ac92(undefined4 * param_1)
 * body: 1020:ac92-1020:acb4;1020:acb6-1020:acea;1020:acec-1020:ad5b
 */

ulong __stdcall16far FUN_1020_ac92(undefined4 *param_1)

{
  uint uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 local_8;
  
  FUN_1020_0eaa(param_1);
  if (*(int *)((int)(undefined4 *)param_1 + 0x66) == 0) {
    return CONCAT22(in_DX,1);
  }
  if (*(int *)((undefined4 *)param_1 + 0x15) == *(int *)((int)(undefined4 *)param_1 + 0x56)) {
    uVar1 = GETDLGITEM(0x1020,0xa2);
    FUN_1000_3f12(uVar1);
    ENABLEWINDOW(0x1000,0);
    local_8 = 0x9f;
  }
  else {
    uVar1 = GETDLGITEM(0x1020,0xa2);
    FUN_1000_3f12(uVar1);
    ENABLEWINDOW(0x1000,1);
    local_8 = 0xa2;
  }
  uVar6 = *(undefined2 *)((undefined4 *)param_1 + 5);
  uVar1 = GETDLGITEM(0x1578,local_8);
  uVar3 = FUN_1000_3f12(uVar1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  uVar5 = *(undefined2 *)((int)uVar3 + 0x14);
  SENDMESSAGE(0x1000,0,0,1,0x404);
  uVar1 = SETFOCUS(0x1578,*(undefined2 *)((int)uVar3 + 0x14),uVar5,uVar6);
  uVar4 = FUN_1000_3f12(uVar1);
  return uVar4 & 0xffff0000;
}


