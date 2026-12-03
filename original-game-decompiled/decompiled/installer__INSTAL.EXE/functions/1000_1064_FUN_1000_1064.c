
/* ==== FUN_1000_1064 @ 1000:1064 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1064(void)
 * body: 1000:1064-1000:10e0
 */

/* WARNING: Removing unreachable block (ram,0x100010d0) */

undefined2 __cdecl16far FUN_1000_1064(void)

{
  ulong uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  byte local_96 [146];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (DAT_1008_0e34 != 0) {
    FUN_1000_04c2(0x91,local_96,unaff_SS,0x7d1);
    lVar2 = thunk_FUN_1000_5a38(local_96);
    if (((int)((ulong)lVar2 >> 0x10) != 0) || (30000 < (uint)lVar2)) {
      lVar2 = 30000;
    }
    do {
      uVar1 = GETTICKCOUNT(unaff_CS);
      unaff_CS = 0x10b8;
    } while (uVar1 < (ulong)(lVar2 + CONCAT22(DAT_1008_0e80,DAT_1008_0e7e)));
    DAT_1008_0e9c = 1;
  }
  return 1;
}


