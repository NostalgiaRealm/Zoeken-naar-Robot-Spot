
/* ==== FUN_1018_9d80 @ 1018:9d80 ==== 
 * signature: undefined __stdcall16far FUN_1018_9d80(undefined4 param_1, int param_2)
 * body: 1018:9d80-1018:a126;1018:a128-1018:a174;1018:a176-1018:a20e;1018:a210-1018:a218;1018:a21a-1018:a222;1018:a224-1018:a22c;1018:a22e-1018:a2fd
 */

void __stdcall16far FUN_1018_9d80(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  undefined2 uVar7;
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
     (iVar3 = FUN_1018_c980(iVar5,uVar7), iVar3 != 0)) {
    if (*(int *)(iVar5 + 0x7ea) != 0) {
      *(int *)(iVar5 + 0x7ea) = *(int *)(iVar5 + 0x7ea) + -1;
    }
    if (*(int *)(iVar5 + 0x7fa) != 0) {
      piVar1 = (int *)(iVar5 + 0x7fa);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_1000_388e((int *)(iVar5 + 0x7fc),uVar7,(char *)0x1944,0x1010);
        FUN_1018_c67e(iVar5,uVar7);
      }
    }
    if (*(int *)(iVar5 + 0x7f0) != 0) {
      piVar1 = (int *)(iVar5 + 0x7f0);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_1018_bec2(param_1,0x26);
      }
    }
    if (*(int *)(iVar5 + 0x15c) != 0) {
      piVar1 = (int *)(iVar5 + 0x15c);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        ERASEANIMOB(0x1018,*(undefined2 *)(iVar5 + 0x156));
        FUN_1018_c360();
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
      FUN_1018_6d0a(iVar5,uVar7);
      FUN_1018_6ad8(iVar5,uVar7);
      FUN_1018_c67e(iVar5,uVar7);
    }
    FUN_1018_5ba8(param_1);
    FUN_1018_65ec(param_1);
    if (*(int *)(iVar5 + 0x798) != 0) {
      FUN_1018_7dc0(param_1);
    }
    if (*(int *)(iVar5 + 0x798) == 0) {
      FUN_1018_7fb0(param_1);
    }
    FUN_1018_9194(param_1);
    FUN_1018_418a(iVar5,uVar7);
    if ((*(int *)(iVar5 + 0x7b4) != 0) && (iVar3 = FUN_1018_bf58(param_1,0), iVar3 == 0)) {
      *(undefined2 *)(iVar5 + 0x7b4) = 0;
      FUN_1018_bec2(param_1,0);
    }
    if (((*(int *)(iVar5 + 0x7b6) != 0) && (*(int *)(iVar5 + 0x7b8) != 0)) &&
       (*(int *)(iVar5 + 0x7b4) == 0)) {
      FUN_1018_c110(param_1,*(int *)(iVar5 + 0x7b6));
      *(undefined2 *)(iVar5 + 0x7b6) = 0;
    }
    FUN_1018_ce98(param_1);
    if ((*(int *)(iVar5 + 0x7e8) != 0) &&
       (iVar3 = FUN_1018_c034(iVar5,uVar7,*(int *)(*(int *)(iVar5 + 0x79e) * 0x16 + 0x108e),0x25),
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
          uVar4 = FUN_1008_a516();
          uVar4 = local_10[(int)uVar4 % 7];
        }
        else {
          uVar4 = *(uint *)(iVar5 + 0x98);
        }
        *(uint *)(iVar5 + 0x816) = uVar4;
        FUN_1018_e3f2(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),1,
                      *(undefined2 *)(iVar5 + 0x816),*(int *)(iVar5 + 0x96) + 0x6353);
        FUN_1018_c56c(iVar5,uVar7,-0x5fc8);
        FUN_1018_d4ce((undefined2 *)CONCAT22(unaff_SS,&local_c2),iVar5,uVar7,0x9a);
        FUN_1000_3d0a(&local_96,unaff_SS);
        local_96 = 0xac44;
        local_94 = 0x1018;
        FUN_1020_444c(local_6c,unaff_SS);
        local_14 = 0;
        local_18 = 0x7082;
        local_16 = 0x1010;
        local_96 = 0xae08;
        local_94 = 0x1018;
        local_12 = 0;
        local_c2 = 0xad88;
        local_c0 = 0x1018;
        local_10[5] = *(int *)(iVar5 + 0x1c);
        local_10[6] = *(undefined2 *)(iVar5 + 0x1e);
        uVar4 = FUN_1018_e556(CONCAT22(local_10[6],local_10[5]));
        FUN_1020_1766(CONCAT22(local_10[6],local_10[5]),uVar4);
        if ((*(int *)(iVar5 + 0xb0) == 0) || (*(int *)(iVar5 + 0xb2) == 0)) {
          local_74 = *(uint *)(iVar5 + 0xb0);
        }
        else {
          local_74 = FUN_1008_a516();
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
        iVar3 = FUN_1000_5e16((undefined2 *)CONCAT22(unaff_SS,&local_c2));
        local_10[0] = (uint)(iVar3 == 1);
        FUN_1018_e6f6(local_10[5],local_10[6],local_10[0],uVar4);
        if (local_10[0] != 0) {
          FUN_1018_c56c(iVar5,uVar7,-0x5fc7);
          if (*(int *)(iVar5 + 0x7bc) == 0) {
            uVar4 = FUN_1008_a516();
            if ((int)uVar4 % 5 < 1) {
              bVar6 = 1;
            }
            else {
              uVar4 = FUN_1008_a516();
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
          FUN_1000_388e((int *)(iVar5 + 0x7fc),uVar7,(char *)0x1944,0x1010);
          FUN_1018_c67e(iVar5,uVar7);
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
            uVar4 = FUN_1008_a516();
            uVar4 = local_10[(int)uVar4 % 4 + 3];
          }
          else {
            uVar4 = *(uint *)(iVar5 + 0x98);
          }
          *(uint *)(iVar5 + 0x816) = uVar4;
        }
        FUN_1018_e3f2(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),1,
                      *(undefined2 *)(iVar5 + 0x816),*(int *)(iVar5 + 0x96) + 0x6353);
        *(undefined2 *)(iVar5 + 0x7ee) = 0;
        local_96 = 0xae08;
        local_94 = 0x1018;
        FUN_1008_3b7e(&local_18,unaff_SS);
        FUN_1020_44a4(local_6c,unaff_SS);
        FUN_1000_c45a(&local_96,unaff_SS);
        FUN_1000_5c3a(&local_c2,unaff_SS);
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


