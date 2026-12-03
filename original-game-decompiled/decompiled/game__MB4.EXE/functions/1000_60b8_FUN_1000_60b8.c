
/* ==== FUN_1000_60b8 @ 1000:60b8 ==== 
 * signature: undefined __stdcall16far FUN_1000_60b8(undefined2 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:60b8-1000:61cd
 */

void __stdcall16far FUN_1000_60b8(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar1 = GETSYSTEMMETRICS();
  local_16 = 0;
  local_14 = 0;
  local_12 = GETSYSTEMMETRICS(0x1578,0);
  local_10 = iVar1;
  if (param_4 == 0 && param_3 == 0) {
    local_4 = GETWINDOW(0x1578,4);
  }
  else {
    local_4 = *(int *)(param_3 + 0x14);
  }
  if (local_4 == 0) {
    local_1e = local_16;
    local_1c = local_14;
    local_1a = local_12;
    local_18 = local_10;
  }
  else {
    GETWINDOWRECT(0x1578,&local_1e,unaff_SS);
  }
  iVar1 = local_1a + local_1e;
  iVar2 = local_1c + local_18;
  GETWINDOWRECT(0x1578,&local_e,unaff_SS);
  local_6 = (local_e - local_a) / 2 + iVar1 / 2;
  local_4 = iVar2 / 2 + (local_c - local_8) / 2;
  if (local_6 < 0) {
    local_6 = 0;
  }
  else if (local_12 < (local_6 - local_e) + local_a) {
    local_6 = (local_e - local_a) + local_12;
  }
  if (local_4 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = local_4;
    if (local_10 < (local_8 - local_c) + local_4) {
      iVar1 = (local_c - local_8) + local_10;
    }
  }
  SETWINDOWPOS(0x1578,5,0xffff,0xffff,iVar1,local_6,0);
  return;
}


