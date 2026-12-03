
/* ==== FUN_1010_a5ac @ 1010:a5ac ==== 
 * signature: undefined2 __stdcall16far FUN_1010_a5ac(undefined4 param_1)
 * body: 1010:a5ac-1010:a644;1010:a646-1010:a6a0;1010:a6a2-1010:a6fc;1010:a6fe-1010:a758;1010:a75a-1010:a82a;1010:a82c-1010:a83c
 */

undefined2 __stdcall16far FUN_1010_a5ac(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  uint local_12;
  int local_10;
  int local_c;
  int local_8;
  uint local_6;
  int local_4;
  
  iVar3 = 1;
  local_1c = 0;
  iVar2 = (int)param_1 + 0x28c;
  local_8 = 8;
  do {
    if ((*(int *)(iVar2 + 6) == 0) ||
       ((7 < *(int *)(iVar2 + 8) &&
        ((*(int *)(iVar2 + 8) == 9 || (*(int *)((int)param_1 + 0x70e) != 1)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_1c = local_1c + iVar3;
    }
    iVar3 = iVar3 * 2;
    iVar2 = iVar2 + 0x1c;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar3 = 1;
  local_1a = 0;
  iVar2 = (int)param_1 + 0x36c;
  local_8 = 8;
  do {
    if ((*(int *)(iVar2 + 6) == 0) ||
       ((7 < *(int *)(iVar2 + 8) &&
        ((*(int *)(iVar2 + 8) == 9 || (*(int *)((int)param_1 + 0x70e) != 2)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_1a = local_1a + iVar3;
    }
    iVar3 = iVar3 * 2;
    iVar2 = iVar2 + 0x1c;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar3 = 1;
  local_18 = 0;
  iVar2 = (int)param_1 + 0x44c;
  local_8 = 8;
  do {
    if ((*(int *)(iVar2 + 6) == 0) ||
       ((7 < *(int *)(iVar2 + 8) &&
        ((*(int *)(iVar2 + 8) == 9 || (*(int *)((int)param_1 + 0x70e) != 3)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_18 = local_18 + iVar3;
    }
    iVar3 = iVar3 * 2;
    iVar2 = iVar2 + 0x1c;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar3 = 1;
  local_16 = 0;
  iVar2 = (int)param_1 + 0x52c;
  local_8 = 8;
  do {
    if ((*(int *)(iVar2 + 6) == 0) ||
       ((7 < *(int *)(iVar2 + 8) &&
        ((*(int *)(iVar2 + 8) == 9 || (*(int *)((int)param_1 + 0x70e) != 4)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_16 = local_16 + iVar3;
    }
    iVar3 = iVar3 * 2;
    iVar2 = iVar2 + 0x1c;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar3 = 1;
  local_14 = 0;
  iVar2 = (int)param_1 + 0x60c;
  local_8 = 8;
  do {
    if ((*(int *)(iVar2 + 6) == 0) ||
       ((7 < *(int *)(iVar2 + 8) &&
        ((*(int *)(iVar2 + 8) == 9 || (*(int *)((int)param_1 + 0x70e) != 5)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_14 = local_14 + iVar3;
    }
    iVar3 = iVar3 * 2;
    iVar2 = iVar2 + 0x1c;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  uVar5 = 1;
  local_10 = 0;
  do {
    if ((local_1c & uVar5) != 0) {
      local_12 = 1;
      local_c = 0;
      do {
        if ((local_12 & local_1a) != 0) {
          uVar6 = 1;
          local_8 = 0;
          do {
            if ((local_18 & uVar6) != 0) {
              local_6 = 1;
              local_4 = 0;
              do {
                if ((local_6 & local_16) != 0) {
                  uVar4 = 1;
                  iVar3 = 0;
                  do {
                    if (((local_14 & uVar4) != 0) &&
                       (iVar2 = FUN_1010_a484((int)param_1,param_1._2_2_,iVar3,local_4,local_8,
                                              local_c,local_10), iVar2 != 0)) {
                      return 0;
                    }
                    uVar4 = uVar4 * 2;
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < 8);
                }
                local_6 = local_6 << 1;
                local_4 = local_4 + 1;
              } while (local_4 < 8);
            }
            uVar6 = uVar6 * 2;
            local_8 = local_8 + 1;
          } while (local_8 < 8);
        }
        local_12 = local_12 << 1;
        local_c = local_c + 1;
      } while (local_c < 8);
    }
    uVar5 = uVar5 * 2;
    local_10 = local_10 + 1;
    if (7 < local_10) {
      return 1;
    }
  } while( true );
}


