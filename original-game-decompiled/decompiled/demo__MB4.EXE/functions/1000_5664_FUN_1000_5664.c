
/* ==== FUN_1000_5664 @ 1000:5664 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_5664(void)
 * body: 1000:5664-1000:57c2
 */

undefined2 __cdecl16far FUN_1000_5664(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  uint extraout_DX;
  uint extraout_DX_00;
  bool bVar7;
  uint local_4;
  
  uVar2 = DAT_1048_8072;
  uVar1 = DAT_1048_8070;
  if (DAT_1048_807e != 0 || DAT_1048_807c != 0) {
    bVar7 = DAT_1048_807c == 0;
    DAT_1048_807c = DAT_1048_807c + -1;
    DAT_1048_807e = DAT_1048_807e - (uint)bVar7;
    if (DAT_1048_807e == 0 && DAT_1048_807c == 0) {
      uVar6 = DAT_1048_8072 | DAT_1048_8070;
      if (uVar6 != 0) {
        if (*(int *)(DAT_1048_8070 + 0xa0) != 0 || *(int *)(DAT_1048_8070 + 0x9e) != 0) {
          (*(code *)*(undefined2 *)(DAT_1048_8070 + 0x9e))();
          uVar6 = extraout_DX;
        }
        if (*(int *)(uVar1 + 0xa4) != 0 || *(int *)(uVar1 + 0xa2) != 0) {
          (*(code *)*(undefined2 *)(uVar1 + 0xa2))();
          uVar6 = extraout_DX_00;
        }
      }
      FUN_1008_3ad0();
      FUN_1008_2e70();
      FUN_1000_63ac();
      FUN_1000_3f08();
      if ((uVar2 != 0 || uVar1 != 0) &&
         (((*(int *)(uVar1 + 0x98) == 0 && *(int *)(uVar1 + 0x96) == 0 ||
           (uVar3 = FUN_1008_c466(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96))),
           uVar3 < *(uint *)(uVar1 + 0x94))) && (*(int *)(uVar1 + 0x94) != 0)))) {
        local_4 = 0;
        if (*(int *)(uVar1 + 0x98) != 0 || *(int *)(uVar1 + 0x96) != 0) {
          local_4 = FUN_1008_c466(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96)));
          FUN_1008_83a2(CONCAT22(*(undefined2 *)(uVar1 + 0x98),*(undefined2 *)(uVar1 + 0x96)));
        }
        uVar4 = FUN_1008_8736(0,0);
        uVar3 = uVar6;
        puVar5 = FUN_1008_83c3(*(uint *)(uVar1 + 0x94));
        *(undefined2 *)(uVar1 + 0x96) = puVar5;
        *(uint *)(uVar1 + 0x98) = uVar3;
        if ((uVar3 == 0 && *(int *)(uVar1 + 0x96) == 0) && (local_4 != 0)) {
          puVar5 = FUN_1008_83c3(local_4);
          *(undefined2 *)(uVar1 + 0x96) = puVar5;
          *(uint *)(uVar1 + 0x98) = uVar3;
        }
        FUN_1008_8736(uVar4,uVar6);
      }
    }
  }
  if (DAT_1048_807e == 0 && DAT_1048_807c == 0) {
    return 0;
  }
  return 1;
}


