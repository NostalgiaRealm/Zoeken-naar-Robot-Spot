
/* ==== FUN_1000_26f8 @ 1000:26f8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_26f8(int param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:26f8-1000:283e
 */

undefined2 __cdecl16near
FUN_1000_26f8(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  int local_1bc;
  undefined1 local_1ba [136];
  undefined2 local_132;
  undefined2 local_130;
  undefined2 local_12e;
  undefined2 local_12c;
  undefined1 local_12a [292];
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_132 = DAT_1008_0e6e;
  local_130 = 0;
  local_1bc = 0x1d4d;
  uVar2 = unaff_CS;
  if (param_1 == 2) {
    local_12e = 1;
    local_12c = 0;
    local_132 = param_2;
    local_130 = param_3;
    local_1bc = param_4;
  }
  else if (param_1 == 4) {
    local_12e = 3;
    local_12c = 0;
    uVar2 = 0x10b8;
    DAT_1008_0e6a = LOADBITMAP(unaff_CS,param_4,param_4 >> 0xf);
    if (DAT_1008_0e6a == 0) {
      return 0;
    }
  }
  else {
    if (param_1 != 5) {
      return 0;
    }
    local_12e = 2;
    local_12c = 0;
    FUN_1000_3788((undefined1 *)CONCAT22(unaff_SS,local_12a));
    iVar1 = FUN_1000_3ca4((char *)DAT_1008_0e86,DAT_1008_0e86._2_2_,param_4,0x3e9,1,local_12a,
                          unaff_SS);
    if (iVar1 == 0) {
      return 0;
    }
    local_6 = 1;
  }
  uVar5 = 0x1000;
  uVar3 = MAKEPROCINSTANCE(uVar2,DAT_1008_0e6e,0x1754);
  DAT_1008_0e56 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1008_0e54 = (undefined2)uVar3;
  uVar4 = CONCAT22(uVar5,local_132);
  local_4 = CREATEDIALOGPARAM(0x10b8,local_12e,local_12c,uVar3,0,local_1bc,local_1bc >> 0xf);
  if (DAT_1008_0e72 == 0) {
    if (local_6 != 0) {
      OPENFILE(0x10b8,0x200,local_1ba,unaff_SS,(char *)DAT_1008_0e86);
    }
    return 0;
  }
  UPDATEWINDOW(0x10b8,local_4,uVar4);
  if (local_6 != 0) {
    OPENFILE(0x10b8,0x200,local_1ba,unaff_SS,(char *)DAT_1008_0e86);
  }
  return local_4;
}


