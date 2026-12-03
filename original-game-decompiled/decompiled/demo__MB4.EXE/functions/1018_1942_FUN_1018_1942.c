
/* ==== FUN_1018_1942 @ 1018:1942 ==== 
 * signature: undefined __stdcall16far FUN_1018_1942(undefined4 param_1, int param_2)
 * body: 1018:1942-1018:1a59;1018:1a5c-1018:1b33;1018:1b36-1018:1c84;1018:1c86-1018:1dd4;1018:1dd6-1018:1def
 */

void __stdcall16far FUN_1018_1942(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined2 *unaff_SS;
  undefined2 *puVar10;
  undefined2 uVar11;
  int local_e;
  int local_c;
  
  puVar10 = (undefined2 *)&DAT_1048_1048;
  iVar6 = *(int *)((int)param_1 + 0x32e);
  do {
    iVar4 = FUN_1018_12a6(param_1,(int *)CONCAT22(unaff_SS,&param_2));
  } while (iVar4 != 0);
  *(int *)((int)param_1 + 0x32e) = param_2;
  if ((iVar6 == 7) || (iVar6 == 0xd)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((*(int *)((int)param_1 + 0x32e) == 7) || (*(int *)((int)param_1 + 0x32e) == 0xd)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((!bVar3) && (bVar2)) {
    FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5fd4);
  }
  if ((bVar3) && (!bVar2)) {
    FUN_1018_c5c8((int)param_1,param_1._2_2_,-0x5fd4);
  }
  iVar4 = iVar6 * 0x16;
  if ((*(int *)(iVar4 + 0x9ac) != 0) &&
     (*(int *)(*(int *)((int)param_1 + 0x32e) * 0x16 + 0x9ac) == 0)) {
    *(int *)((int)param_1 + 0x334) = *(int *)((int)param_1 + 0x334) + 1;
  }
  if (*(int *)((int)param_1 + 0x146) != 0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x346) != 0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x17a) == 0) {
    return;
  }
  if ((*(int *)((int)param_1 + 0x330) == 0) && (*(int *)(iVar4 + 0x9ac) == 0)) {
    if (*(int *)((int)param_1 + 0x172) != 0) {
      if ((*(int *)0x9550 - *(int *)0x6f40) + *(int *)0x6f44 < *(int *)((int)param_1 + 0x31e)) {
        iVar5 = 0;
      }
      else {
        iVar7 = (*(int *)0x6f42 - *(int *)0x6f3e) / 2 + *(int *)((int)param_1 + 0x31c);
        piVar9 = (int *)0x9572;
        iVar5 = 0;
        do {
          puVar10 = unaff_SS;
          if ((*piVar9 <= iVar7) && (iVar7 <= piVar9[2])) {
            if (*(int *)((int)param_1 + 0x1ca) == iVar5) {
              iVar5 = 1;
            }
            else {
              iVar5 = 2;
            }
            goto LAB_1018_1aad;
          }
          iVar5 = iVar5 + 1;
          piVar9 = piVar9 + 6;
        } while (piVar9 < (int *)0x95a2);
        iVar5 = 0;
      }
LAB_1018_1aad:
      if (iVar5 != 0) goto LAB_1018_1bdf;
    }
    bVar3 = false;
    local_c = 0;
    local_e = 0;
    iVar5 = *(int *)(iVar4 + 0x9aa);
    iVar7 = FUN_1018_c034((int)param_1,param_1._2_2_,iVar5,0x23);
    if ((iVar7 == 0) && (iVar7 = FUN_1018_c034((int)param_1,param_1._2_2_,iVar5,0x22), iVar7 == 0))
    {
      piVar9 = (int *)&DAT_1048_0af6;
      do {
        if ((*piVar9 != 0) &&
           (iVar7 = FUN_1018_c034((int)param_1,param_1._2_2_,iVar5,piVar9[-1]), iVar7 != 0)) {
          bVar3 = true;
          local_c = piVar9[2];
          FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5f96);
        }
        piVar9 = piVar9 + 4;
      } while (piVar9 < (int *)0xb6e);
    }
    else {
      bVar3 = true;
      local_c = -*(int *)((int)param_1 + 800);
      local_e = 10;
      FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5f98);
      FUN_1018_c110(param_1,0x23);
      FUN_1018_c110(param_1,0x22);
      *(undefined2 *)((int)param_1 + 0x1ee) = 0;
      *(undefined2 *)((int)param_1 + 0x1f0) = 0;
      *(undefined2 *)((int)param_1 + 0x1f2) = (int)(2000 / (long)*(int *)((int)param_1 + 0x4c));
    }
    if (bVar3) {
      *(int *)((int)param_1 + 800) = *(int *)((int)param_1 + 800) + local_c;
      iVar5 = *(int *)((int)param_1 + 0x322);
      if (*(int *)((int)param_1 + 0x322) < local_e) {
        iVar5 = local_e;
      }
      *(int *)((int)param_1 + 0x322) = iVar5;
      *(undefined2 *)((int)param_1 + 0x330) = 1;
      *(undefined2 *)((int)param_1 + 0x32e) = 1;
      *(int *)((int)param_1 + 0x336) = *(int *)((int)param_1 + 0x336) + 1;
    }
  }
LAB_1018_1bdf:
  if (*(int *)((int)param_1 + 0x32e) == iVar6) {
    iVar6 = *(int *)((int)param_1 + 0x32e) * 0x16;
    if (*(int *)(iVar6 + 0x9ac) != 0) {
      return;
    }
    iVar4 = *(int *)(iVar6 + 0x9aa);
    uVar1 = *(undefined4 *)(iVar4 * 0x44 + 0x3436);
    uVar11 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar5 = *(int *)(iVar4 * 0x44 + 0x3450);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    iVar7 = iVar5 * 0xc + (int)uVar1;
    iVar5 = *(int *)((int)param_1 + 0x31c) - *(int *)(iVar7 + 2);
    iVar7 = *(int *)((int)param_1 + 0x31e) - *(int *)(iVar7 + 8);
    if (*(int *)(iVar6 + 0x9ae) != 0) {
      FUN_1018_c2b2(param_1,iVar7,iVar5,iVar4);
      return;
    }
  }
  else {
    iVar6 = *(int *)(*(int *)((int)param_1 + 0x32e) * 0x16 + 0x9aa);
    iVar5 = FUN_1018_c418((int)param_1,param_1._2_2_,
                          *(int *)(*(int *)(iVar4 + 0x9aa) * 0x44 + 0x3452),*(int *)(iVar4 + 0x9aa))
    ;
    iVar6 = FUN_1018_c418((int)param_1,param_1._2_2_,0,iVar6);
    *(int *)((int)param_1 + 0x31c) = *(int *)((int)param_1 + 0x31c) + -(iVar6 - iVar5) / 2;
    if (*(int *)((int)param_1 + 0x332) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)0x6f3e - *(int *)0x6f42) * 10;
    }
    if (*(int *)((int)param_1 + 0x31c) < iVar6) {
      *(int *)((int)param_1 + 0x31c) = iVar6;
      *(undefined2 *)((int)param_1 + 800) = 0;
    }
    iVar6 = ((*(int *)0x6f3e - *(int *)0x6f42) + 0x140) * 2;
    if (iVar6 < *(int *)((int)param_1 + 0x31c)) {
      *(int *)((int)param_1 + 0x31c) = iVar6;
      *(undefined2 *)((int)param_1 + 800) = 0;
    }
    FUN_1018_c110(param_1,*(int *)(iVar4 + 0x9aa));
    iVar8 = *(int *)((int)param_1 + 0x32e) * 0x16;
    iVar4 = *(int *)(iVar8 + 0x9aa);
    iVar6 = *(int *)(iVar4 * 0x44 + 0x3436);
    uVar11 = *(undefined2 *)(iVar4 * 0x44 + 0x3438);
    iVar5 = *(int *)((int)param_1 + 0x31c) - *(int *)(iVar6 + 2);
    iVar7 = *(int *)((int)param_1 + 0x31e) - *(int *)(iVar6 + 8);
    if (*(int *)(iVar8 + 0x9ae) != 0) {
      FUN_1018_c224(param_1,0x1b8,*(undefined2 *)(iVar8 + 0x9be),0,*(undefined2 *)(iVar8 + 0x9bc),
                    *(undefined2 *)(iVar8 + 0x9ba),*(undefined2 *)(iVar8 + 0x9b8),1,
                    *(undefined2 *)(iVar8 + 0x9b6),*(undefined2 *)(iVar8 + 0x9b4),0,0,iVar7,iVar5,0,
                    iVar4);
      return;
    }
  }
  FUN_1018_c1ea(param_1,iVar7,iVar5,0,iVar4);
  return;
}


