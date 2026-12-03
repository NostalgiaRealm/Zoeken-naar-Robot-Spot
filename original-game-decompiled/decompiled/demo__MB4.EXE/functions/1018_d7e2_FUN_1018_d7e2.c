
/* ==== FUN_1018_d7e2 @ 1018:d7e2 ==== 
 * signature: undefined4 __stdcall16far FUN_1018_d7e2(uint param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:d7e2-1018:d83e;1018:d840-1018:d902;1018:d904-1018:d962;1018:d964-1018:d993
 */

undefined4 __stdcall16far
FUN_1018_d7e2(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  int local_4;
  
  if (DAT_1048_9840 == 0) {
    uVar3 = 0x1010;
    uVar2 = 0x6c98;
  }
  else {
    uVar3 = 0x1018;
    uVar2 = 0xdaf4;
  }
  LSTRCPY(unaff_CS,uVar2,uVar3,local_44);
  uVar1 = param_1 & 4;
  if (uVar1 == 0) {
    _WSPRINTF(0x1590,local_24);
  }
  else {
    _WSPRINTF(0x1590,local_24);
  }
  if (((param_1 & 1) == 0) && (DAT_1048_986c == 0)) {
    LSTRCAT(0x1590,0xdb0e,0x1018,local_24);
    if (uVar1 == 0) {
      if (*(int *)((int)param_2 + 4) % 0xc == 0) {
        local_4 = 0xc;
      }
      else {
        local_4 = *(int *)((int)param_2 + 4) % 0xc;
      }
      _WSPRINTF(0x1590,param_3,param_4,local_24);
    }
    else {
      if (*(int *)((int)param_2 + 4) % 0xc == 0) {
        local_4 = 0xc;
      }
      else {
        local_4 = *(int *)((int)param_2 + 4) % 0xc;
      }
      _WSPRINTF(0x1590,param_3,param_4,local_24);
    }
  }
  else if (uVar1 == 0) {
    _WSPRINTF(0x1590,param_3,param_4,local_24);
  }
  else {
    _WSPRINTF(0x1590,param_3,param_4,local_24);
  }
  return CONCAT22(param_4,param_3);
}


