
/* ==== FUN_1000_73a6 @ 1000:73a6 ==== 
 * signature: uint __cdecl16near FUN_1000_73a6(void)
 * body: 1000:73a6-1000:741b;1000:741d-1000:749a;1000:749c-1000:74e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl16near FUN_1000_73a6(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  if ((*(byte *)((int)_DAT_1008_010a + 10) & 1) != 0) {
    iVar2 = FUN_1000_754c();
    if (iVar2 != 0) {
      return 0x306;
    }
    uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
    uVar3 = (uint)*(byte *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0xff) +
                           0x2b1e);
    iVar2 = FUN_1000_754c();
    if (iVar2 != 0) {
      return 0x306;
    }
    uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
    iVar2 = (int)_DAT_1008_010a;
    bVar1 = *(byte *)(iVar2 + uVar3 + 0x30ee);
    if (bVar1 != 0) {
      uVar3 = ((1 << (bVar1 & 0x1f)) - 1U & *(uint *)(iVar2 + 10)) +
              *(int *)(iVar2 + uVar3 * 2 + 0x30fe);
      iVar2 = FUN_1000_754c();
      if (iVar2 != 0) {
        return 0x306;
      }
    }
    return uVar3 + 0x100;
  }
  iVar2 = FUN_1000_754c();
  if (iVar2 != 0) {
    return 0x306;
  }
  uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
  iVar2 = (int)_DAT_1008_010a;
  if (*(int *)(iVar2 + 2) == 0) {
    uVar3 = *(uint *)(iVar2 + 10) & 0xff;
  }
  else {
    if (*(byte *)(iVar2 + 10) == 0) {
      iVar2 = FUN_1000_754c();
      if (iVar2 != 0) {
        return 0x306;
      }
      uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
      uVar3 = *(uint *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0xff) + 0x2e9e)
      ;
    }
    else {
      uVar3 = (uint)*(byte *)(iVar2 + (uint)*(byte *)(iVar2 + 10) + 0x2c1e);
      if (uVar3 != 0xff) goto LAB_1000_7440;
      if ((*(byte *)(iVar2 + 10) & 0x3f) == 0) {
        iVar2 = FUN_1000_754c();
        if (iVar2 != 0) {
          return 0x306;
        }
        uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
        uVar3 = *(uint *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0x7f) +
                         0x2e1e);
      }
      else {
        iVar2 = FUN_1000_754c();
        if (iVar2 != 0) {
          return 0x306;
        }
        uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
        uVar3 = *(uint *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0xff) +
                         0x2d1e);
      }
    }
    uVar3 = uVar3 & 0xff;
  }
LAB_1000_7440:
  iVar2 = FUN_1000_754c();
  if (iVar2 != 0) {
    return 0x306;
  }
  return uVar3;
}


