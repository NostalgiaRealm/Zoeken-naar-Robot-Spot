
/* ==== FUN_1000_9d4e @ 1000:9d4e ==== 
 * signature: undefined __stdcall16far FUN_1000_9d4e(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:9d4e-1000:9e5c
 */

void __stdcall16far FUN_1000_9d4e(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_12 [4];
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  ulong local_6;
  
  uVar3 = *(undefined2 *)(param_1 + 0x14);
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((local_6 & 0xf00) != 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    GETCLIENTRECT(0x1190,local_12,unaff_SS);
    uVar1 = GETSYSCOLOR(0x1190,6,uVar2,uVar3);
    local_8 = CREATESOLIDBRUSH(0x1190,(int)uVar1);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    if (local_8 != 0) {
      if (local_8 == 0) {
        local_a = 0;
      }
      else {
        uVar2 = *(undefined2 *)((int)param_3 + 4);
        local_a = SELECTOBJECT(0x1190,local_8);
        uVar1 = CONCAT22(uVar3,uVar2);
      }
      if (local_a != 0) {
        if ((local_6 & 0x100) != 0) {
          PATBLT(0x1190,0x21,0xf0,local_c,1,0,0);
        }
        if ((local_6 & 0x200) != 0) {
          PATBLT(0x1190,0x21,0xf0,1,local_e,0,0);
        }
        if ((local_6 & 0x400) != 0) {
          PATBLT(0x1190,0x21,0xf0,local_c,0xffff,0,local_e);
        }
        if ((local_6 & 0x800) != 0) {
          PATBLT(0x1190,0x21,0xf0,0xffff,local_e,local_c,0);
        }
        if (local_a != 0) {
          SELECTOBJECT(0x1190,local_a);
        }
      }
      DELETEOBJECT(0x1190,local_8,uVar1);
    }
  }
  return;
}


