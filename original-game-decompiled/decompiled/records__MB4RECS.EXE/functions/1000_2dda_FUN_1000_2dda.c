
/* ==== FUN_1000_2dda @ 1000:2dda ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2dda(void)
 * body: 1000:2dda-1000:2f38
 */

undefined2 __cdecl16far FUN_1000_2dda(void)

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
  
  uVar2 = DAT_1010_049c;
  uVar1 = DAT_1010_049a;
  if (DAT_1010_04a8 != 0 || DAT_1010_04a6 != 0) {
    bVar7 = DAT_1010_04a6 == 0;
    DAT_1010_04a6 = DAT_1010_04a6 + -1;
    DAT_1010_04a8 = DAT_1010_04a8 - (uint)bVar7;
    if (DAT_1010_04a8 == 0 && DAT_1010_04a6 == 0) {
      uVar6 = DAT_1010_049c | DAT_1010_049a;
      if (uVar6 != 0) {
        if (*(int *)(DAT_1010_049a + 0xa0) != 0 || *(int *)(DAT_1010_049a + 0x9e) != 0) {
          (*(code *)*(undefined2 *)(DAT_1010_049a + 0x9e))();
          uVar6 = extraout_DX;
        }
        if (*(int *)(uVar1 + 0xa4) != 0 || *(int *)(uVar1 + 0xa2) != 0) {
          (*(code *)*(undefined2 *)(uVar1 + 0xa2))();
          uVar6 = extraout_DX_00;
        }
      }
      FUN_1008_4d0c();
      FUN_1008_4062();
      FUN_1000_3b5e();
      FUN_1000_1568();
      if ((uVar2 != 0 || uVar1 != 0) &&
         (((*(int *)(uVar1 + 0x98) == 0 && *(int *)(uVar1 + 0x96) == 0 ||
           (uVar3 = FUN_1008_a87c(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96))),
           uVar3 < *(uint *)(uVar1 + 0x94))) && (*(int *)(uVar1 + 0x94) != 0)))) {
        local_4 = 0;
        if (*(int *)(uVar1 + 0x98) != 0 || *(int *)(uVar1 + 0x96) != 0) {
          local_4 = FUN_1008_a87c(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96)));
          FUN_1008_9a5c(CONCAT22(*(undefined2 *)(uVar1 + 0x98),*(undefined2 *)(uVar1 + 0x96)));
        }
        uVar4 = FUN_1008_9df0(0,0);
        uVar3 = uVar6;
        puVar5 = FUN_1008_9a7d(*(uint *)(uVar1 + 0x94));
        *(undefined2 *)(uVar1 + 0x96) = puVar5;
        *(uint *)(uVar1 + 0x98) = uVar3;
        if ((uVar3 == 0 && *(int *)(uVar1 + 0x96) == 0) && (local_4 != 0)) {
          puVar5 = FUN_1008_9a7d(local_4);
          *(undefined2 *)(uVar1 + 0x96) = puVar5;
          *(uint *)(uVar1 + 0x98) = uVar3;
        }
        FUN_1008_9df0(uVar4,uVar6);
      }
    }
  }
  if (DAT_1010_04a8 == 0 && DAT_1010_04a6 == 0) {
    return 0;
  }
  return 1;
}


