
/* ==== FUN_1008_5c62 @ 1008:5c62 ==== 
 * signature: undefined4 * __cdecl16far FUN_1008_5c62(int param_1, undefined2 param_2, int param_3)
 * body: 1008:5c62-1008:5cd1
 */

undefined4 * __cdecl16far FUN_1008_5c62(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  
  lVar6 = CONCAT22(param_2,param_1);
  puVar9 = (undefined2 *)&DAT_1048_1048;
  uVar8 = 0x802c;
  uVar7 = *(undefined2 *)(param_1 + 0x14);
  uVar1 = GETPARENT();
  puVar5 = (undefined4 *)FUN_1000_3f12(uVar1);
  puVar2 = (undefined4 *)puVar5;
  uVar4 = 0x1000;
  iVar3 = FUN_1000_2ed4(puVar2,(int)((ulong)puVar5 >> 0x10),uVar7,uVar8);
  if (iVar3 != 0) {
    if (param_3 != 0) {
      return puVar2;
    }
    do {
      param_2 = (undefined2)((ulong)lVar6 >> 0x10);
      uVar1 = GETPARENT(uVar4,*(undefined2 *)((int)lVar6 + 0x14),puVar9);
      uVar7 = 0x1590;
      lVar6 = FUN_1000_3f12(uVar1);
      if (lVar6 == 0) {
        return puVar2;
      }
      puVar9 = (undefined2 *)0x1000;
      uVar4 = 0x1590;
      iVar3 = ISICONIC(uVar7,*(undefined2 *)((int)lVar6 + 0x14));
    } while (iVar3 == 0);
  }
  return (undefined4 *)0x0;
}


