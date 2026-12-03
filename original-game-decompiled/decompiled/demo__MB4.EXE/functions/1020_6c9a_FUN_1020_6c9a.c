
/* ==== FUN_1020_6c9a @ 1020:6c9a ==== 
 * signature: undefined __stdcall16far FUN_1020_6c9a(undefined4 param_1)
 * body: 1020:6c9a-1020:6d18;1020:6d1a-1020:6d95
 */

void __stdcall16far FUN_1020_6c9a(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int unaff_SS;
  undefined4 uVar3;
  undefined4 local_5a [11];
  undefined1 local_2e [2];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_20;
  undefined2 local_1c;
  undefined1 local_16 [10];
  int local_c;
  undefined2 local_a;
  int local_6;
  undefined2 local_4;
  
  FUN_1008_39ee(local_5a,unaff_SS,param_1);
  if (*(int *)((int)param_1 + 0x1e) != 0 || *(int *)((int)param_1 + 0x1c) != 0) {
    GETCLIENTRECT((undefined2 *)&DAT_1048_1008,local_16,unaff_SS);
    FUN_1008_2e34((undefined2 *)&local_20,unaff_SS);
    uVar1 = CREATECOMPATIBLEDC((undefined2 *)&DAT_1048_1008,0);
    FUN_1008_2e8c(&local_20,unaff_SS,uVar1);
    GETOBJECT((undefined2 *)&DAT_1048_1008,local_2e,unaff_SS,0xe);
    local_6 = *(int *)((int)param_1 + 0x1e);
    if (local_6 == 0 && *(int *)((int)param_1 + 0x1c) == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(undefined2 *)(*(int *)((int)param_1 + 0x1c) + 4);
    }
    uVar3 = FUN_1008_318c(local_4);
    local_c = (int)((ulong)uVar3 >> 0x10);
    if (unaff_SS == 0 && &stack0x0000 == (undefined1 *)0x20) {
      local_1c = 0;
    }
    local_a = local_1c;
    BITBLT((undefined2 *)&DAT_1048_1008,0x20,0xcc,0,0,local_1c,local_2a,local_2c,0,0);
    if (local_c == 0 && (int)uVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined2 *)((int)uVar3 + 4);
    }
    FUN_1008_318c(uVar2);
    FUN_1008_2f40(&local_20,unaff_SS);
  }
  FUN_1008_3a42(local_5a,unaff_SS);
  return;
}


