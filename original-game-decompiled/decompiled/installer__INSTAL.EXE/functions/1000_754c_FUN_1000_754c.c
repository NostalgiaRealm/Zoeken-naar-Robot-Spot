
/* ==== FUN_1000_754c @ 1000:754c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_754c(void)
 * body: 1000:754c-1000:75cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_754c(void)

{
  byte in_AL;
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (int)((ulong)_DAT_1008_010a >> 0x10);
  iVar3 = (int)_DAT_1008_010a;
  bVar2 = *(byte *)(iVar3 + 0xc);
  if (in_AL <= bVar2) {
    *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) >> (in_AL & 0x1f);
    *(char *)(iVar3 + 0xc) = bVar2 - in_AL;
    return 0;
  }
  iVar1 = CONCAT11(in_AL,bVar2);
  *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) >> (bVar2 & 0x1f);
  uVar4 = *(uint *)(iVar3 + 0xe);
  iVar6 = iVar5;
  if (*(uint *)(iVar3 + 0x10) <= uVar4) {
    *(undefined2 *)(iVar3 + 0xe) = 0x800;
    iVar1 = iVar3 + 0x221e;
    iVar3 = (*(code *)*(undefined2 *)(iVar3 + 0x12))();
    iVar6 = DAT_1008_010c;
    *(int *)(iVar5 + 0x10) = iVar3;
    if (iVar3 == 0) {
      return 1;
    }
    uVar4 = 0;
    iVar3 = iVar5;
  }
  *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) | (uint)*(byte *)(uVar4 + iVar3 + 0x221e) << 8;
  bVar2 = (char)((uint)iVar1 >> 8) - (char)iVar1;
  *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) >> (bVar2 & 0x1f);
  *(char *)(iVar3 + 0xc) = -(bVar2 - 8);
  *(int *)(iVar3 + 0xe) = uVar4 + 1;
  return 0;
}


