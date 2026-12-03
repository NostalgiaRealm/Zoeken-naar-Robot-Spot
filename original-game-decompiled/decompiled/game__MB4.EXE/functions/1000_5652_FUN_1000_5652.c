
/* ==== FUN_1000_5652 @ 1000:5652 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_5652(void)
 * body: 1000:5652-1000:57b0
 */

undefined2 __cdecl16far FUN_1000_5652(void)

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
  
  uVar2 = DAT_1048_80a2;
  uVar1 = DAT_1048_80a0;
  if (DAT_1048_80ae != 0 || DAT_1048_80ac != 0) {
    bVar7 = DAT_1048_80ac == 0;
    DAT_1048_80ac = DAT_1048_80ac + -1;
    DAT_1048_80ae = DAT_1048_80ae - (uint)bVar7;
    if (DAT_1048_80ae == 0 && DAT_1048_80ac == 0) {
      uVar6 = DAT_1048_80a2 | DAT_1048_80a0;
      if (uVar6 != 0) {
        if (*(int *)(DAT_1048_80a0 + 0xa0) != 0 || *(int *)(DAT_1048_80a0 + 0x9e) != 0) {
          (*(code *)*(undefined2 *)(DAT_1048_80a0 + 0x9e))();
          uVar6 = extraout_DX;
        }
        if (*(int *)(uVar1 + 0xa4) != 0 || *(int *)(uVar1 + 0xa2) != 0) {
          (*(code *)*(undefined2 *)(uVar1 + 0xa2))();
          uVar6 = extraout_DX_00;
        }
      }
      FUN_1008_3a8a();
      FUN_1008_2e2a();
      FUN_1000_639a();
      FUN_1000_3f08();
      if ((uVar2 != 0 || uVar1 != 0) &&
         (((*(int *)(uVar1 + 0x98) == 0 && *(int *)(uVar1 + 0x96) == 0 ||
           (uVar3 = FUN_1008_c332(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96))),
           uVar3 < *(uint *)(uVar1 + 0x94))) && (*(int *)(uVar1 + 0x94) != 0)))) {
        local_4 = 0;
        if (*(int *)(uVar1 + 0x98) != 0 || *(int *)(uVar1 + 0x96) != 0) {
          local_4 = FUN_1008_c332(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96)));
          FUN_1008_833a(CONCAT22(*(undefined2 *)(uVar1 + 0x98),*(undefined2 *)(uVar1 + 0x96)));
        }
        uVar4 = FUN_1008_86ce(0,0);
        uVar3 = uVar6;
        puVar5 = FUN_1008_835b(*(uint *)(uVar1 + 0x94));
        *(undefined2 *)(uVar1 + 0x96) = puVar5;
        *(uint *)(uVar1 + 0x98) = uVar3;
        if ((uVar3 == 0 && *(int *)(uVar1 + 0x96) == 0) && (local_4 != 0)) {
          puVar5 = FUN_1008_835b(local_4);
          *(undefined2 *)(uVar1 + 0x96) = puVar5;
          *(uint *)(uVar1 + 0x98) = uVar3;
        }
        FUN_1008_86ce(uVar4,uVar6);
      }
    }
  }
  if (DAT_1048_80ae == 0 && DAT_1048_80ac == 0) {
    return 0;
  }
  return 1;
}


