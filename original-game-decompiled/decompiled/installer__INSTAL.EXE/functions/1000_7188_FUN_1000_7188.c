
/* ==== FUN_1000_7188 @ 1000:7188 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7188(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:7188-1000:71df;1000:71ee-1000:72cb;1000:72cd-1000:72d9
 */

undefined2 __stdcall16far
FUN_1000_7188(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  int iVar7;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  DAT_1008_010a = iVar5;
  DAT_1008_010c = iVar6;
  *(undefined2 *)(iVar5 + 0x16) = param_2;
  *(undefined2 *)(iVar5 + 0x18) = param_3;
  *(undefined2 *)(iVar5 + 0xe) = 0x800;
  iVar7 = iVar5 + 0xe;
  *(undefined2 *)(iVar5 + 0x12) = param_4;
  *(undefined2 *)(iVar5 + 0x14) = param_5;
  uVar2 = (*(code *)*(undefined2 *)(iVar5 + 0x12))();
  *(uint *)(iVar6 + 0x10) = uVar2;
  if (uVar2 < 5) {
    uVar3 = 3;
  }
  else {
    *(uint *)(iVar6 + 2) = (uint)*(byte *)(iVar6 + 0x221e);
    *(uint *)(iVar6 + 10) = (uint)*(byte *)(iVar6 + 0x2220);
    bVar1 = *(byte *)(iVar6 + 0x221f);
    uVar2 = (uint)bVar1;
    *(uint *)(iVar6 + 6) = uVar2;
    *(undefined2 *)(iVar6 + 0xc) = 0;
    *(undefined2 *)(iVar6 + 0xe) = 3;
    if ((uVar2 < 4) || (6 < uVar2)) {
      uVar3 = 1;
    }
    else {
      *(uint *)(iVar6 + 8) = 0xffff >> (0x10 - bVar1 & 0x1f);
      if (*(int *)(iVar6 + 2) != 0) {
        if (*(int *)(iVar6 + 2) != 1) {
          return 2;
        }
        FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x6637),
                      (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x2f9e)));
        FUN_1000_7605();
      }
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x6617),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x30de)));
      FUN_1000_75cf();
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x65e7),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x30ee)));
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x65f7),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x30fe)));
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x6567),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x309e)));
      FUN_1000_75cf();
      piVar4 = FUN_1000_72db();
      if (piVar4 == (int *)0x306) {
        uVar3 = 4;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


