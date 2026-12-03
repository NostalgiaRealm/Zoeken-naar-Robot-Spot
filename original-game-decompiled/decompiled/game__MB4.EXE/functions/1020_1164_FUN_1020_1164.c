
/* ==== FUN_1020_1164 @ 1020:1164 ==== 
 * signature: undefined4 __stdcall16far FUN_1020_1164(uint param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:1164-1020:11c0;1020:11c2-1020:1284;1020:1286-1020:12e4;1020:12e6-1020:1315
 */

undefined4 __stdcall16far
FUN_1020_1164(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  int local_4;
  
  if (DAT_1048_9870 == 0) {
    uVar3 = 0x1010;
    uVar2 = 0x95f8;
  }
  else {
    uVar3 = 0x1020;
    uVar2 = 0x1476;
  }
  LSTRCPY(unaff_CS,uVar2,uVar3,local_44);
  uVar1 = param_1 & 4;
  if (uVar1 == 0) {
    _WSPRINTF(0x1578,local_24);
  }
  else {
    _WSPRINTF(0x1578,local_24);
  }
  if (((param_1 & 1) == 0) && (DAT_1048_989c == 0)) {
    LSTRCAT(0x1578,0x1490,0x1020,local_24);
    if (uVar1 == 0) {
      if (*(int *)((int)param_2 + 4) % 0xc == 0) {
        local_4 = 0xc;
      }
      else {
        local_4 = *(int *)((int)param_2 + 4) % 0xc;
      }
      _WSPRINTF(0x1578,param_3,param_4,local_24);
    }
    else {
      if (*(int *)((int)param_2 + 4) % 0xc == 0) {
        local_4 = 0xc;
      }
      else {
        local_4 = *(int *)((int)param_2 + 4) % 0xc;
      }
      _WSPRINTF(0x1578,param_3,param_4,local_24);
    }
  }
  else if (uVar1 == 0) {
    _WSPRINTF(0x1578,param_3,param_4,local_24);
  }
  else {
    _WSPRINTF(0x1578,param_3,param_4,local_24);
  }
  return CONCAT22(param_4,param_3);
}


