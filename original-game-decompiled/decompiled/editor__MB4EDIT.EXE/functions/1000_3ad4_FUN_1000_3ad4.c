
/* ==== FUN_1000_3ad4 @ 1000:3ad4 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_3ad4(void)
 * body: 1000:3ad4-1000:3c32
 */

undefined2 __cdecl16far FUN_1000_3ad4(void)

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
  
  uVar2 = DAT_1018_0514;
  uVar1 = DAT_1018_0512;
  if (DAT_1018_0520 != 0 || DAT_1018_051e != 0) {
    bVar7 = DAT_1018_051e == 0;
    DAT_1018_051e = DAT_1018_051e + -1;
    DAT_1018_0520 = DAT_1018_0520 - (uint)bVar7;
    if (DAT_1018_0520 == 0 && DAT_1018_051e == 0) {
      uVar6 = DAT_1018_0514 | DAT_1018_0512;
      if (uVar6 != 0) {
        if (*(int *)(DAT_1018_0512 + 0xa0) != 0 || *(int *)(DAT_1018_0512 + 0x9e) != 0) {
          (*(code *)*(undefined2 *)(DAT_1018_0512 + 0x9e))();
          uVar6 = extraout_DX;
        }
        if (*(int *)(uVar1 + 0xa4) != 0 || *(int *)(uVar1 + 0xa2) != 0) {
          (*(code *)*(undefined2 *)(uVar1 + 0xa2))();
          uVar6 = extraout_DX_00;
        }
      }
      FUN_1008_0e9e();
      FUN_1008_032c();
      FUN_1000_481c();
      FUN_1000_2262();
      if ((uVar2 != 0 || uVar1 != 0) &&
         (((*(int *)(uVar1 + 0x98) == 0 && *(int *)(uVar1 + 0x96) == 0 ||
           (uVar3 = FUN_1008_77c6(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96))),
           uVar3 < *(uint *)(uVar1 + 0x94))) && (*(int *)(uVar1 + 0x94) != 0)))) {
        local_4 = 0;
        if (*(int *)(uVar1 + 0x98) != 0 || *(int *)(uVar1 + 0x96) != 0) {
          local_4 = FUN_1008_77c6(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96)));
          FUN_1008_646a(CONCAT22(*(undefined2 *)(uVar1 + 0x98),*(undefined2 *)(uVar1 + 0x96)));
        }
        uVar4 = FUN_1008_67fe(0,0);
        uVar3 = uVar6;
        puVar5 = FUN_1008_648b(*(uint *)(uVar1 + 0x94));
        *(undefined2 *)(uVar1 + 0x96) = puVar5;
        *(uint *)(uVar1 + 0x98) = uVar3;
        if ((uVar3 == 0 && *(int *)(uVar1 + 0x96) == 0) && (local_4 != 0)) {
          puVar5 = FUN_1008_648b(local_4);
          *(undefined2 *)(uVar1 + 0x96) = puVar5;
          *(uint *)(uVar1 + 0x98) = uVar3;
        }
        FUN_1008_67fe(uVar4,uVar6);
      }
    }
  }
  if (DAT_1018_0520 == 0 && DAT_1018_051e == 0) {
    return 0;
  }
  return 1;
}


