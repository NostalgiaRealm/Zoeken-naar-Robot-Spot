
/* ==== FUN_1018_271c @ 1018:271c ==== 
 * signature: undefined __stdcall16far FUN_1018_271c(undefined4 param_1)
 * body: 1018:271c-1018:2780;1018:2782-1018:28d2;1018:28d4-1018:296c;1018:296e-1018:2980
 */

void __stdcall16far FUN_1018_271c(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x1bc) != *(int *)(iVar6 + 0x1be)) {
    if (*(int *)(iVar6 + 0x224) == 0) {
      bVar1 = false;
    }
    else {
      iVar5 = *(int *)(iVar6 + 0x22a);
      if (iVar5 < *(int *)(iVar6 + 0x228)) {
        piVar2 = (int *)(iVar5 * 8 + iVar6 + 0x22c);
        do {
          if (*piVar2 == 0) break;
          piVar2 = piVar2 + 4;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar6 + 0x228));
      }
      if (*(int *)(iVar6 + 0x228) == iVar5) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    if (!bVar1) {
      *(undefined2 *)(iVar6 + 0x172) = 0;
      *(int *)(iVar6 + 0x1be) = *(int *)(iVar6 + 0x1be) + 1;
      *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)(iVar6 + 0x1be);
      FUN_1018_eeae(iVar6,uVar7,(undefined2 *)(iVar6 + 0x56),uVar7);
      FUN_1018_ea92(param_1,0x21);
      FUN_1018_e220(iVar6,uVar7,0,0x26);
      *(undefined2 *)(iVar6 + 0x174) = 0;
      *(int *)(iVar6 + 0x17c) =
           (((*(int *)(*(int *)(iVar6 + 0x1be) * 2 + 0xb9c) * 1000) / *(int *)(iVar6 + 0x4c)) * 2) /
           0x2d;
      *(undefined2 *)(iVar6 + 0x17e) = 0;
      *(undefined2 *)(iVar6 + 0x17a) = 1;
      uVar3 = GETDC(0x1018,*(undefined2 *)(iVar6 + 0x14));
      puVar8 = (undefined4 *)FUN_1008_2e34(uVar3);
      FUN_1018_2982(iVar6,uVar7,puVar8);
      RELEASEDC(0x1018,*(undefined2 *)((undefined4 *)puVar8 + 1));
      FUN_1020_0000(iVar6,uVar7);
      FUN_1018_ea92(param_1,0x1b);
      FUN_1018_ea92(param_1,*(int *)(*(int *)(iVar6 + 0x32e) * 0x16 + 0x9da));
      *(int *)(iVar6 + 0x31c) = (*(int *)0x6f3e - *(int *)0x6f42) * 10;
      *(int *)(iVar6 + 0x31e) =
           ((*(int *)0x9550 - *(int *)0x6f40) + *(int *)0x9554 + *(int *)0x6f44) / 2;
      *(int *)(iVar6 + 800) = *(int *)(iVar6 + 0x31c) / -10;
      *(undefined2 *)(iVar6 + 0x322) = 0;
      if (*(int *)(iVar6 + 0x32e) == 6) {
        uVar4 = 0xc;
      }
      else {
        uVar4 = 6;
      }
      *(undefined2 *)(iVar6 + 0x32e) = uVar4;
      *(undefined2 *)(iVar6 + 0x330) = 1;
      *(undefined2 *)(iVar6 + 0x332) = 1;
      *(undefined2 *)(iVar6 + 0x1f6) = 0;
      *(undefined2 *)(iVar6 + 0x1f8) = 1;
      if (*(int *)(iVar6 + 0x1be) < 7) {
        *(int *)(iVar6 + 0x1fa) = ((int)(*(byte *)(iVar6 + 0x1be) & 2) >> 1) + 3;
      }
      else {
        *(undefined2 *)(iVar6 + 0x1fa) = 2;
      }
      *(undefined2 *)(iVar6 + 500) = 1;
      FUN_1018_34c6(param_1);
      *(undefined2 *)(iVar6 + 500) = 1;
      FUN_1018_34c6(param_1);
      *(undefined2 *)(iVar6 + 500) = 1;
      FUN_1018_34c6(param_1);
      *(undefined2 *)(iVar6 + 500) = (int)(2000 / (long)*(int *)(iVar6 + 0x4c));
      return;
    }
  }
  FUN_1000_09b0(iVar6,uVar7,1);
  return;
}


