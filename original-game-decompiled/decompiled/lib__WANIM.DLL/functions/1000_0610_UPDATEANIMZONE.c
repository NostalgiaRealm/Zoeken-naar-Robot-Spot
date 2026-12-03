
/* ==== UPDATEANIMZONE @ 1000:0610 ==== 
 * signature: undefined __stdcall16far UPDATEANIMZONE(int param_1, undefined2 param_2)
 * body: 1000:0610-1000:0acc
 */

void __stdcall16far UPDATEANIMZONE(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_CS;
  int local_4a;
  int local_48;
  int local_46;
  int local_44;
  int local_42;
  int local_40;
  int local_3e;
  int local_3c;
  int local_3a;
  int local_38;
  int local_36;
  undefined2 local_34;
  int local_32;
  int local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  int local_2a;
  int local_28;
  undefined2 local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  code *local_e;
  code *local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    local_36 = *(int *)(param_1 + 6);
    local_24 = *(int *)(param_1 + 0x16);
    local_22 = param_1 + 0x18;
    local_2e = *(undefined2 *)(local_36 + 6);
    local_26 = *(undefined2 *)(local_36 + 4);
    local_2c = *(undefined2 *)(local_36 + 8);
    local_34 = *(undefined2 *)(local_36 + 0xc);
    local_30 = *(int *)(param_1 + 0xe);
    local_32 = *(int *)(param_1 + 0x10);
    local_38 = *(int *)(param_1 + 0x12);
    local_3a = *(int *)(param_1 + 0x14);
    SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1 + 0xc));
    local_20 = 0;
    for (iVar8 = 0; local_24 != iVar8; iVar8 = iVar8 + 1) {
      iVar2 = *(int *)(local_22 + iVar8 * 2);
      if ((*(byte *)(iVar2 + 2) & 2) != 0) {
        *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) | 4;
        local_1e = 1;
        local_4a = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x18);
        local_48 = *(int *)(iVar2 + 0xe) - *(int *)(iVar2 + 0x1a);
        local_1a = *(int *)(iVar2 + 0x14);
        local_1c = *(int *)(iVar2 + 0x16);
        local_46 = local_4a + local_1a;
        local_44 = local_48 + local_1c;
        DAT_1008_0160 = iVar2;
        local_20 = iVar8;
        for (iVar9 = 0; iVar9 < local_24; iVar9 = iVar9 + 1) {
          if (local_20 != iVar9) {
            piVar5 = (int *)(iVar9 * 2 + local_22);
            iVar8 = *piVar5;
            iVar2 = *piVar5;
            if (((*(byte *)(iVar2 + 2) & 2) != 0) && ((*(uint *)(iVar2 + 2) & 4) == 0)) {
              local_4 = local_1a;
              local_a = local_1c;
              iVar3 = *(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 0x18);
              iVar6 = *(int *)(iVar8 + 0xe) - *(int *)(iVar8 + 0x1a);
              local_6 = *(int *)(iVar8 + 0x14);
              local_8 = *(int *)(iVar8 + 0x16);
              iVar4 = iVar3 + *(int *)(iVar8 + 0x14);
              iVar7 = iVar6 + local_8;
              iVar2 = FUN_1000_0f5e(local_4a,local_48,local_1a,local_1c,iVar3,iVar6,local_6,local_8)
              ;
              if (iVar2 != 0) {
                if (iVar3 < local_4a) {
                  local_4a = iVar3;
                }
                if (local_46 < iVar4) {
                  local_46 = iVar4;
                }
                local_1a = local_46 - local_4a;
                if (iVar6 < local_48) {
                  local_48 = iVar6;
                }
                if (local_44 < iVar7) {
                  local_44 = iVar7;
                }
                local_1c = local_44 - local_48;
                *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) | 4;
                *(int *)(local_1e * 2 + 0x160) = iVar8;
                local_1e = local_1e + 1;
              }
              if ((local_4 != local_1a) || (local_a != local_1c)) {
                iVar9 = 0;
              }
            }
          }
        }
        local_28 = *(int *)(param_1 + 8);
        local_2a = *(int *)(param_1 + 10);
        local_6 = 1;
        iVar8 = local_4a - local_30;
        if (iVar8 < 1) {
          if (iVar8 < 0) {
            if (local_1a <= -iVar8) goto LAB_1000_07ea;
            local_4a = local_30;
            if (local_30 + local_38 < local_46) {
              local_1a = local_38;
            }
            else {
              local_1a = local_1a + iVar8;
            }
          }
        }
        else if (iVar8 < local_38) {
          local_28 = local_28 + iVar8;
          if (local_30 + local_38 < local_46) {
            local_1a = local_38 - iVar8;
          }
        }
        else {
LAB_1000_07ea:
          local_6 = 0;
        }
        if (local_6 != 0) {
          iVar8 = local_48 - local_32;
          if (iVar8 < 1) {
            if (local_1c <= -iVar8) goto LAB_1000_0843;
            local_48 = local_32;
            local_4 = iVar8;
            if (local_32 + local_3a < local_44) {
              local_1c = local_3a;
            }
            else {
              local_1c = local_1c + iVar8;
            }
          }
          else if (iVar8 < local_3a) {
            local_2a = local_2a + iVar8;
            if (local_32 + local_3a < local_44) {
              local_1c = local_3a - iVar8;
            }
          }
          else {
LAB_1000_0843:
            local_6 = 0;
          }
        }
        iVar8 = local_20;
        if (local_6 != 0) {
          local_c = (code *)0x0;
          for (iVar8 = 0; uVar1 = local_34, iVar8 < local_24; iVar8 = iVar8 + 1) {
            if (local_20 != iVar8) {
              piVar5 = (int *)(iVar8 * 2 + local_22);
              iVar2 = *piVar5;
              iVar9 = *piVar5;
              if ((((*(byte *)(iVar9 + 2) & 1) != 0) && ((*(uint *)(iVar9 + 2) & 6) == 0)) &&
                 (iVar9 = FUN_1000_0f5e(local_4a,local_48,local_1a,local_1c,
                                        *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x18),
                                        *(int *)(iVar2 + 0xe) - *(int *)(iVar2 + 0x1a),
                                        *(int *)(iVar2 + 0x14),*(int *)(iVar2 + 0x16)), iVar9 != 0))
              {
                *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) | 4;
                *(int *)(local_1e * 2 + 0x160) = iVar2;
                local_1e = local_1e + 1;
              }
            }
          }
          iVar8 = 1;
          while (iVar2 = iVar8, iVar2 < local_1e) {
            local_4 = *(int *)(iVar2 * 2 + 0x160);
            iVar8 = iVar2;
            while ((iVar8 = iVar8 + -1, -1 < iVar8 &&
                   (*(int *)(local_4 + 4) < *(int *)(*(int *)(iVar8 * 2 + 0x160) + 4)))) {
              *(undefined2 *)(iVar8 * 2 + 0x162) = *(undefined2 *)(iVar8 * 2 + 0x160);
            }
            *(int *)(iVar8 * 2 + 0x162) = local_4;
            local_6 = iVar2;
            iVar8 = iVar2 + 1;
          }
          SETRECTRGN(0x1010,local_1c,local_1a,0,0);
          SELECTCLIPRGN(0x1010,uVar1);
          BITBLT(0x1010,0x20,0xcc,local_48,local_4a,local_2e,local_1c,local_1a,0,0);
          local_18 = 0;
          for (iVar8 = 0; iVar8 < local_1e; iVar8 = iVar8 + 1) {
            iVar2 = *(int *)(iVar8 * 2 + 0x160);
            if ((*(byte *)(iVar2 + 2) & 8) == 0) {
              local_e = (code *)*(undefined2 *)(iVar2 + 0x24);
              local_c = (code *)*(int *)(iVar2 + 0x26);
              local_14 = *(undefined2 *)(iVar2 + 0x28);
              local_12 = *(undefined2 *)(iVar2 + 0x2a);
              local_16 = *(undefined2 *)(iVar2 + 0x2c);
              local_10 = *(int *)(iVar2 + 8);
              local_4 = *(int *)(iVar2 + 0xc) - local_4a;
              local_6 = *(int *)(iVar2 + 0xe) - local_48;
              local_8 = *(int *)(iVar2 + 0x10);
              local_a = *(int *)(iVar2 + 0x12);
              if (local_10 != 0) {
                SELECTOBJECT(0x1010,*(undefined2 *)(iVar2 + 10));
                BITBLT(0x1010,0xc6,0x88,0,0,local_2c,local_a,local_8,local_6,local_4);
                SELECTOBJECT(0x1010,local_10);
                BITBLT(0x1010,0x86,0xee,0,0,local_2c,local_a,local_8,local_6,local_4);
              }
              if (local_c != (code *)0x0 || local_e != (code *)0x0) {
                local_42 = local_4;
                local_40 = local_6;
                local_3e = local_4 + local_8;
                local_3c = local_6 + local_a;
                (*local_e)(0x1010,local_16,local_14,local_12,&local_42);
              }
              *(undefined2 *)(iVar2 + 2) = 1;
              uVar1 = *(undefined2 *)(iVar2 + 0xe);
              *(undefined2 *)(iVar2 + 0x1c) = *(undefined2 *)(iVar2 + 0xc);
              *(undefined2 *)(iVar2 + 0x1e) = uVar1;
              uVar1 = *(undefined2 *)(iVar2 + 0x12);
              *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x10);
              *(undefined2 *)(iVar2 + 0x22) = uVar1;
            }
            else {
              *(undefined2 *)(iVar2 + 2) = 0;
            }
          }
          BITBLT(0x1010,0x20,0xcc,0,0,local_26,local_1c,local_1a,local_2a,local_28);
          iVar8 = local_20;
        }
      }
    }
    SELECTOBJECT(0x1010,*(undefined2 *)(local_36 + 0x14));
  }
  else {
    FUN_1000_0ae8(param_2,param_1);
  }
  return;
}


