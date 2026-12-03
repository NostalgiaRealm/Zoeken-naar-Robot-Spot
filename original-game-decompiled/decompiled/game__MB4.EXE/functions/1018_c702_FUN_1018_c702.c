
/* ==== FUN_1018_c702 @ 1018:c702 ==== 
 * signature: undefined __stdcall16far FUN_1018_c702(undefined4 param_1, int param_2)
 * body: 1018:c702-1018:caa8;1018:caaa-1018:caf6;1018:caf8-1018:cb90;1018:cb92-1018:cb9a;1018:cb9c-1018:cba4;1018:cba6-1018:cbae;1018:cbb0-1018:cc7f
 */

void __stdcall16far FUN_1018_c702(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int unaff_SS;
  undefined2 local_c2;
  undefined2 local_c0;
  undefined2 local_96;
  undefined2 local_94;
  int local_7a;
  undefined2 local_78;
  uint local_76;
  uint local_74;
  undefined2 local_72;
  undefined2 local_70;
  uint local_6e;
  undefined2 local_6c [42];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  uint local_10 [7];
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (((*(int *)(iVar5 + 0x4e) == param_2) && (*(int *)(iVar5 + 0x7f6) == 0)) &&
     (iVar3 = FUN_1020_0302(iVar5,uVar7), iVar3 != 0)) {
    if (*(int *)(iVar5 + 0x7ea) != 0) {
      *(int *)(iVar5 + 0x7ea) = *(int *)(iVar5 + 0x7ea) + -1;
    }
    if (*(int *)(iVar5 + 0x7fa) != 0) {
      piVar1 = (int *)(iVar5 + 0x7fa);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_1000_388e((int *)(iVar5 + 0x7fc),uVar7,(char *)0x1952,0x1010);
        FUN_1020_0000(iVar5,uVar7);
      }
    }
    uVar8 = 0x1020;
    if (*(int *)(iVar5 + 0x7f0) != 0) {
      piVar1 = (int *)(iVar5 + 0x7f0);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        uVar8 = 0x1018;
        FUN_1018_e844(param_1,0x26);
      }
    }
    if (*(int *)(iVar5 + 0x15c) != 0) {
      piVar1 = (int *)(iVar5 + 0x15c);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        ERASEANIMOB(uVar8,*(undefined2 *)(iVar5 + 0x156));
        FUN_1018_ece2();
      }
    }
    if (*(int *)(iVar5 + 0x7f8) != 0) {
      *(undefined2 *)(iVar5 + 0x162) = 3;
      *(undefined2 *)(iVar5 + 0x164) = 0;
      *(undefined2 *)(iVar5 + 0x7ec) = 0;
      *(undefined2 *)(iVar5 + 0x168) = 0;
      *(undefined2 *)(iVar5 + 0x16a) = 0;
      *(undefined2 *)(iVar5 + 0x804) = 0xffff;
      *(undefined2 *)(iVar5 + 0x806) = 0xffff;
      *(undefined2 *)(iVar5 + 0x182) = 0x7f;
      *(undefined2 *)(iVar5 + 0x7f8) = 0;
      *(undefined2 *)(iVar5 + 0x7ba) = 0;
      *(undefined2 *)(iVar5 + 0x7bc) = 0;
      *(undefined2 *)(iVar5 + 2000) = 1;
      *(undefined2 *)(iVar5 + 0x7e6) = 0;
      FUN_1018_968c(iVar5,uVar7);
      FUN_1018_945a(iVar5,uVar7);
      FUN_1020_0000(iVar5,uVar7);
    }
    FUN_1018_852a(param_1);
    FUN_1018_8f6e(param_1);
    if (*(int *)(iVar5 + 0x798) != 0) {
      FUN_1018_a742(param_1);
    }
    if (*(int *)(iVar5 + 0x798) == 0) {
      FUN_1018_a932(param_1);
    }
    FUN_1018_bb16(param_1);
    FUN_1018_6b0c(iVar5,uVar7);
    if ((*(int *)(iVar5 + 0x7b4) != 0) && (iVar3 = FUN_1018_e8da(param_1,0), iVar3 == 0)) {
      *(undefined2 *)(iVar5 + 0x7b4) = 0;
      FUN_1018_e844(param_1,0);
    }
    if (((*(int *)(iVar5 + 0x7b6) != 0) && (*(int *)(iVar5 + 0x7b8) != 0)) &&
       (*(int *)(iVar5 + 0x7b4) == 0)) {
      FUN_1018_ea92(param_1,*(int *)(iVar5 + 0x7b6));
      *(undefined2 *)(iVar5 + 0x7b6) = 0;
    }
    FUN_1020_081a(param_1);
    if ((*(int *)(iVar5 + 0x7e8) != 0) &&
       (iVar3 = FUN_1018_e9b6(iVar5,uVar7,*(int *)(*(int *)(iVar5 + 0x79e) * 0x16 + 0x10be),0x25),
       iVar3 != 0)) {
      if ((*(int *)(iVar5 + 0x7ea) == 0) && (*(int *)(iVar5 + 0x7ee) == 0)) {
        *(undefined2 *)(iVar5 + 0x7ee) = 1;
        local_10[0] = 0x9ca4;
        local_10[1] = 0x9ca5;
        local_10[2] = 0x9ca6;
        local_10[3] = 0x9ca7;
        local_10[4] = 0x9ca8;
        local_10[5] = 0x9ca9;
        local_10[6] = 0x9caa;
        if (*(int *)(iVar5 + 0x98) == -0x6355) {
          uVar4 = FUN_1008_a3e2();
          uVar4 = local_10[(int)uVar4 % 7];
        }
        else {
          uVar4 = *(uint *)(iVar5 + 0x98);
        }
        *(uint *)(iVar5 + 0x816) = uVar4;
        FUN_1020_1d74(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),1,
                      *(undefined2 *)(iVar5 + 0x816),*(int *)(iVar5 + 0x96) + 0x6353);
        FUN_1018_eeee(iVar5,uVar7,-0x5fc8);
        FUN_1020_0e50((undefined2 *)CONCAT22(unaff_SS,&local_c2),iVar5,uVar7,0x9a);
        FUN_1000_3d0a(&local_96,unaff_SS);
        local_96 = 0xd5c6;
        local_94 = 0x1018;
        FUN_1020_6bda(local_6c,unaff_SS);
        local_14 = 0;
        local_18 = 0x991e;
        local_16 = 0x1010;
        local_96 = 0xd632;
        local_94 = 0x1018;
        local_12 = 0;
        local_c2 = 0xd776;
        local_c0 = 0x1018;
        local_10[5] = *(int *)(iVar5 + 0x1c);
        local_10[6] = *(undefined2 *)(iVar5 + 0x1e);
        uVar4 = FUN_1020_1ed8(CONCAT22(local_10[6],local_10[5]));
        FUN_1020_3ef4(CONCAT22(local_10[6],local_10[5]),uVar4);
        if ((*(int *)(iVar5 + 0xb0) == 0) || (*(int *)(iVar5 + 0xb2) == 0)) {
          local_74 = *(uint *)(iVar5 + 0xb0);
        }
        else {
          local_74 = FUN_1008_a3e2();
          local_74 = local_74 & 1;
        }
        local_6e = (uint)(*(int *)(iVar5 + 0xa2) == 0);
        local_70 = *(undefined2 *)(iVar5 + 0x96);
        local_72 = *(undefined2 *)(iVar5 + 0x816);
        local_7a = local_10[5];
        local_78 = local_10[6];
        local_76 = uVar4;
        local_10[1] = local_72;
        local_10[2] = local_70;
        local_10[3] = local_6e;
        local_10[4] = local_74;
        iVar3 = FUN_1000_5e04((undefined2 *)CONCAT22(unaff_SS,&local_c2));
        local_10[0] = (uint)(iVar3 == 1);
        FUN_1020_2078(local_10[5],local_10[6],local_10[0],uVar4);
        if (local_10[0] != 0) {
          FUN_1018_eeee(iVar5,uVar7,-0x5fc7);
          if (*(int *)(iVar5 + 0x7bc) == 0) {
            uVar4 = FUN_1008_a3e2();
            if ((int)uVar4 % 5 < 1) {
              bVar6 = 1;
            }
            else {
              uVar4 = FUN_1008_a3e2();
              bVar6 = (byte)((int)uVar4 % 5);
            }
          }
          else {
            bVar6 = (byte)*(undefined2 *)(iVar5 + 0x7ba);
          }
          local_10[6] = 1 << (bVar6 & 0x1f);
          if ((*(uint *)(iVar5 + 0x7ec) & local_10[6]) != 0) {
            iVar3 = 1;
            do {
              local_10[6] = 1 << ((byte)iVar3 & 0x1f);
              if ((*(uint *)(iVar5 + 0x7ec) & local_10[6]) == 0) break;
              iVar3 = iVar3 + 1;
            } while (iVar3 < 5);
          }
          *(uint *)(iVar5 + 0x7ec) = *(uint *)(iVar5 + 0x7ec) | local_10[6];
          *(undefined2 *)(iVar5 + 0x7fa) = 0;
          FUN_1000_388e((int *)(iVar5 + 0x7fc),uVar7,(char *)0x1952,0x1010);
          FUN_1020_0000(iVar5,uVar7);
        }
        local_10[3] = 0x9ca4;
        local_10[4] = 0x9ca5;
        local_10[5] = 0x9ca8;
        local_10[6] = 0x9ca9;
        iVar3 = *(int *)(iVar5 + 0x98);
        if (iVar3 == -0x635a) {
          *(undefined2 *)(iVar5 + 0x816) = 0x9ca4;
        }
        else if (iVar3 == -0x6359) {
          *(undefined2 *)(iVar5 + 0x816) = 0x9ca5;
        }
        else if (iVar3 == -0x6356) {
          *(undefined2 *)(iVar5 + 0x816) = 0x9ca9;
        }
        else {
          if (iVar3 == -0x6355) {
            uVar4 = FUN_1008_a3e2();
            uVar4 = local_10[(int)uVar4 % 4 + 3];
          }
          else {
            uVar4 = *(uint *)(iVar5 + 0x98);
          }
          *(uint *)(iVar5 + 0x816) = uVar4;
        }
        FUN_1020_1d74(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),1,
                      *(undefined2 *)(iVar5 + 0x816),*(int *)(iVar5 + 0x96) + 0x6353);
        *(undefined2 *)(iVar5 + 0x7ee) = 0;
        local_96 = 0xd632;
        local_94 = 0x1018;
        FUN_1008_3b38(&local_18,unaff_SS);
        FUN_1020_6c32(local_6c,unaff_SS);
        FUN_1000_c170(&local_96,unaff_SS);
        FUN_1000_5c28(&local_c2,unaff_SS);
      }
      *(undefined2 *)(iVar5 + 0x7ea) = (int)(1000 / (long)*(int *)(iVar5 + 0x4c));
    }
    if (*(int *)(iVar5 + 0x160) != 0 || *(int *)(iVar5 + 0x15e) != 0) {
      local_10[6] = *(int *)(iVar5 + 0x160);
      if (local_10[6] != 0 || (undefined4 *)*(int *)(iVar5 + 0x15e) != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar5 + 0x15e) + 4);
        (*(code *)*puVar2)();
      }
      *(undefined2 *)(iVar5 + 0x160) = 0;
      *(undefined2 *)(iVar5 + 0x15e) = 0;
    }
  }
  return;
}


