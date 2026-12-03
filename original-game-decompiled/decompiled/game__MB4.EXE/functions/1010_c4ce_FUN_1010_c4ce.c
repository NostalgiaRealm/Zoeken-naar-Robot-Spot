
/* ==== FUN_1010_c4ce @ 1010:c4ce ==== 
 * signature: undefined __stdcall16far FUN_1010_c4ce(undefined4 param_1)
 * body: 1010:c4ce-1010:c6ce;1010:c6d0-1010:c6d6;1010:c6d8-1010:c857
 */

void __stdcall16far FUN_1010_c4ce(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  undefined4 local_c;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x710) == 0) {
    if ((((((*(int *)(iVar5 + 0x146) == 0) && (*(int *)(iVar5 + 0x148) == 0)) &&
          (*(int *)(iVar5 + 0x14a) == 0)) &&
         ((*(int *)(iVar5 + 0x152) == 0 && (*(int *)(iVar5 + 0x154) == 0)))) &&
        ((*(int *)(iVar5 + 0x156) == 0 &&
         ((*(int *)(iVar5 + 0x15c) == 0 && (*(int *)(iVar5 + 0x168) == 0)))))) &&
       ((*(int *)(iVar5 + 0x15e) == 0 &&
        ((*(int *)(iVar5 + 0x164) == 0 && (*(int *)(iVar5 + 0x16c) == 0)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      local_10 = iVar5 + 0x28c;
      local_c = (int *)CONCAT22(uVar6,(int *)(iVar5 + 0x6ec));
      local_12 = 5;
      do {
        *local_c = -1;
        iVar2 = 0;
        iVar3 = local_10;
        do {
          if ((*(int *)(iVar3 + 8) == 7) && (*(int *)(iVar3 + 6) != 0)) {
            *local_c = iVar2;
            break;
          }
          iVar3 = iVar3 + 0x1c;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 8);
        local_10 = local_10 + 0xe0;
        local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
        local_12 = local_12 + -1;
      } while (local_12 != 0);
      iVar2 = 0;
      piVar4 = (int *)(iVar5 + 0x6ec);
      do {
        if (*piVar4 == -1) {
          iVar2 = 0;
          goto LAB_1010_c5f1;
        }
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 5);
      iVar2 = FUN_1010_a484(iVar5,uVar6,*(int *)(iVar5 + 0x6f4),*(int *)(iVar5 + 0x6f2),
                            *(int *)(iVar5 + 0x6f0),*(int *)(iVar5 + 0x6ee),*(int *)(iVar5 + 0x6ec))
      ;
LAB_1010_c5f1:
      if (iVar2 != 0) {
        if (*(int *)(iVar5 + 0x174) == 0) {
          *(int *)(iVar5 + 0x702) = *(int *)(iVar5 + 0x702) + 1;
        }
        if (*(int *)(iVar5 + 0x174) == 0) {
          *(int *)(iVar5 + 0x704) = *(int *)(iVar5 + 0x704) + 1;
        }
        *(undefined2 *)(iVar5 + 0x1e0) = 0;
        if ((*(int *)(iVar5 + 0x1e2) != 0) && (*(int *)(iVar5 + 0x174) == 0)) {
          *(undefined2 *)(iVar5 + 0x1e2) = 0;
          INVALIDATERECT();
        }
        *(int *)(iVar5 + 0x706) = *(int *)(iVar5 + 0x706) + 1;
        *(int *)(iVar5 + 0x70a) = *(int *)(iVar5 + 0x70a) + 1;
        if (*(int *)(iVar5 + 0x70c) < *(int *)(iVar5 + 0x70a)) {
          *(undefined2 *)(iVar5 + 0x70a) = 0;
        }
        *(undefined2 *)(iVar5 + 0x154) = 1;
        FUN_1018_ea10(param_1,9);
        local_10 = iVar5 + 0x28c;
        local_c = (int *)CONCAT22(uVar6,(int *)(iVar5 + 0x6ec));
        local_12 = 5;
        do {
          *local_c = -1;
          iVar2 = 0;
          iVar3 = local_10;
          do {
            if ((*(int *)(iVar3 + 8) == 8) && (*(int *)(iVar3 + 6) != 0)) {
              *local_c = iVar2;
              break;
            }
            iVar3 = iVar3 + 0x1c;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 8);
          local_10 = local_10 + 0xe0;
          local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
          local_12 = local_12 + -1;
        } while (local_12 != 0);
        iVar2 = 0;
        piVar4 = (int *)(iVar5 + 0x6ec);
        do {
          if (*piVar4 != -1) {
            bVar1 = false;
            goto LAB_1010_c712;
          }
          piVar4 = piVar4 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 5);
        bVar1 = true;
LAB_1010_c712:
        if (!bVar1) {
          *(undefined2 *)(iVar5 + 0x164) = 1;
          *(undefined2 *)(iVar5 + 0x166) = 0;
        }
        local_10 = iVar5 + 0x28c;
        local_c = (int *)CONCAT22(uVar6,(int *)(iVar5 + 0x6ec));
        local_12 = 5;
        do {
          *local_c = -1;
          iVar2 = 0;
          iVar3 = local_10;
          do {
            if ((*(int *)(iVar3 + 8) == 9) && (*(int *)(iVar3 + 6) != 0)) {
              *local_c = iVar2;
              break;
            }
            iVar3 = iVar3 + 0x1c;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 8);
          local_10 = local_10 + 0xe0;
          local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
          local_12 = local_12 + -1;
        } while (local_12 != 0);
        iVar2 = 0;
        piVar4 = (int *)(iVar5 + 0x6ec);
        do {
          if (*piVar4 != -1) {
            bVar1 = false;
            goto LAB_1010_c7aa;
          }
          piVar4 = piVar4 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 5);
        bVar1 = true;
LAB_1010_c7aa:
        if (!bVar1) {
          *(undefined2 *)(iVar5 + 0x168) = 1;
          *(undefined2 *)(iVar5 + 0x16a) = 0;
          FUN_1018_ea10(param_1,0xf);
        }
        *(undefined2 *)(iVar5 + 0x16c) = 1;
        *(undefined2 *)(iVar5 + 0x16e) = 5;
        *(undefined2 *)(iVar5 + 0x172) = 0;
        *(undefined2 *)(iVar5 + 0x170) = 1;
        *(undefined2 *)(iVar5 + 0x710) = 1;
        *(undefined2 *)(iVar5 + 0x70e) = 0;
        return;
      }
      *(undefined2 *)(iVar5 + 0x152) = 1;
      FUN_1018_e844(param_1,2);
      FUN_1018_eb6c(param_1,0,*(int *)(*(int *)(iVar5 + 0x14e) * 0xc + -0x739a) - *(int *)0x8c96,0,3
                   );
      if (*(int *)(iVar5 + 0x9a) != 0) {
        MESSAGEBEEP();
      }
    }
  }
  return;
}


