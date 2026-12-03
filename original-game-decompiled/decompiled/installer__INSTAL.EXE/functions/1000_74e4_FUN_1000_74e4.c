
/* ==== FUN_1000_74e4 @ 1000:74e4 ==== 
 * signature: int __cdecl16near FUN_1000_74e4(void)
 * body: 1000:74e4-1000:7543;1000:7545-1000:7549
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16near FUN_1000_74e4(void)

{
  int in_AX;
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
  uVar2 = (uint)*(byte *)((uint)*(byte *)((int)_DAT_1008_010a + 10) + (int)_DAT_1008_010a + 0x2a1e);
  iVar1 = FUN_1000_754c();
  if (iVar1 == 0) {
    uVar3 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
    iVar1 = (int)_DAT_1008_010a;
    if (in_AX == 2) {
      uVar2 = uVar2 << 2 | *(byte *)(iVar1 + 10) & 3;
    }
    else {
      uVar2 = uVar2 << (*(byte *)(iVar1 + 6) & 0x1f) | *(uint *)(iVar1 + 8) & *(uint *)(iVar1 + 10);
    }
    iVar1 = FUN_1000_754c();
    if (iVar1 == 0) {
      return uVar2 + 1;
    }
  }
  return 0;
}


