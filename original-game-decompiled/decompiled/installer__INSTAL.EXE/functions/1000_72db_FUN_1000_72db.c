
/* ==== FUN_1000_72db @ 1000:72db ==== 
 * signature: int * __cdecl16near FUN_1000_72db(void)
 * body: 1000:72db-1000:737c;1000:737e-1000:73a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __cdecl16near FUN_1000_72db(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int local_4;
  
  uVar9 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
  iVar6 = (int)_DAT_1008_010a;
  *(undefined2 *)(iVar6 + 4) = 0x1000;
  while (uVar3 = FUN_1000_73a6(), uVar3 < 0x305) {
    if (uVar3 < 0x100) {
      iVar4 = *(int *)(iVar6 + 4);
      *(undefined1 *)(iVar6 + 0x1a + iVar4) = (char)uVar3;
      uVar3 = iVar4 + 1;
      *(uint *)(iVar6 + 4) = uVar3;
    }
    else {
      iVar4 = uVar3 - 0xfe;
      iVar5 = FUN_1000_74e4();
      if (iVar5 == 0) break;
      puVar8 = (undefined1 *)(*(int *)(iVar6 + 4) + iVar6 + 0x1a);
      puVar7 = puVar8 + -iVar5;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      uVar3 = (int)puVar8 - (iVar6 + 0x1a);
      *(uint *)(iVar6 + 4) = uVar3;
    }
    if (0x1fff < uVar3) {
      local_4 = 0x1000;
      (*(code *)*(undefined2 *)(iVar6 + 0x16))();
      uVar9 = DAT_1008_010c;
      puVar11 = (undefined2 *)CONCAT22(DAT_1008_010c,(undefined2 *)(iVar6 + 0x1a));
      puVar10 = (undefined2 *)CONCAT22(DAT_1008_010c,(undefined2 *)(iVar6 + 0x101a));
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -0x1000;
      FUN_1000_70b0(puVar10,puVar11);
    }
  }
  local_4 = *(int *)(iVar6 + 4) + -0x1000;
  (*(code *)*(undefined2 *)(iVar6 + 0x16))();
  return &local_4;
}


