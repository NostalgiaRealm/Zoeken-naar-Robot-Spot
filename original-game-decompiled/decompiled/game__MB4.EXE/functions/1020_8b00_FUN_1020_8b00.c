
/* ==== FUN_1020_8b00 @ 1020:8b00 ==== 
 * signature: undefined __stdcall16far FUN_1020_8b00(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11)
 * body: 1020:8b00-1020:8be1;1020:8bf0-1020:8c02;1020:8c04-1020:8c80;1020:8c82-1020:8c9c;1020:8c9e-1020:8ef6;1020:8ef8-1020:8f11;1020:8f1e-1020:900c;1020:900e-1020:9102;1020:9104-1020:91da;1020:91dc-1020:9220;1020:9222-1020:923e;1020:9240-1020:92f5
 */

void __stdcall16far
FUN_1020_8b00(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined2 uVar10;
  int unaff_SS;
  bool bVar11;
  undefined4 *puVar12;
  int local_80 [4];
  int local_78 [4];
  int local_70 [28];
  char *local_38;
  char *local_36;
  int local_34;
  char *local_32;
  int local_30;
  int local_2e;
  int local_2c;
  char local_26 [10];
  int local_1c [4];
  int local_14 [4];
  int local_c;
  char *local_a;
  int local_8;
  char *local_6;
  char *local_4;
  
  *(undefined2 *)(param_1 + 0x1c) = param_9;
  *(undefined2 *)(param_1 + 0x1e) = param_7;
  *(undefined2 *)(param_1 + 0x20) = param_8;
  *(undefined2 *)(param_1 + 0x22) = param_10;
  *(undefined2 *)(param_1 + 0x24) = param_11;
  *(undefined2 *)(param_1 + 0x26) = param_6;
  *(undefined2 *)(param_1 + 0x28) = param_5;
  *(undefined2 *)(param_1 + 0x2a) = param_4;
  *(undefined2 *)(param_1 + 0x2c) = param_3;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x30) = 1;
  if (*(int *)(param_1 + 0x1c) == 0x98) {
    *(undefined2 *)(param_1 + 0x36) = 0xffff;
    return;
  }
  local_c = -0x62df;
  FUN_1008_af78((undefined *)0x367a,0x1000,9,8,local_80,unaff_SS);
  local_38 = (char *)*(undefined2 *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44);
  local_36 = (char *)*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46);
  local_34 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48);
  local_32 = (char *)*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x4a);
  local_30 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x4c);
  switch(param_4) {
  case 0x9ca4:
    if (*(int *)(param_1 + 0x28) == 0) {
      local_c = -0x62de;
      break;
    }
    uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
    iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
    if ((*(int *)(iVar8 + 0x44) % 10 != 0) || (*(int *)(iVar8 + 0x46) % 10 != 0)) break;
    local_c = -0x62dd;
    goto LAB_1020_8c25;
  case 0x9ca5:
    if (*(int *)(param_1 + 0x28) == 0) {
      local_c = -0x62dc;
      break;
    }
    uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
    iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
    if ((*(int *)(iVar8 + 0x44) % 10 != 0) || (*(int *)(iVar8 + 0x46) % 10 != 0)) break;
    local_c = -0x62db;
LAB_1020_8c25:
    local_32 = (char *)(*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) / 10);
    local_30 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) / 10;
    local_2e = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48) / 10;
    break;
  case 0x9ca6:
    local_c = -0x62bd;
    uVar1 = *(uint *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46);
    uVar6 = (int)uVar1 >> 0xf;
    local_36 = (char *)((uVar1 ^ uVar6) - uVar6);
    break;
  case 0x9ca7:
    local_c = -0x62bc;
    break;
  case 0x9ca8:
    if (*(int *)(param_1 + 0x28) == 0) {
      local_c = -0x62da;
    }
    else if ((*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) == 0) ||
            (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) == 0)) {
      local_c = -0x62d9;
    }
    else if ((*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) == 1) ||
            (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) == 1)) {
      local_c = -0x62d8;
    }
    else if ((*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) % 10 == 0) &&
            (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) % 10 == 0)) {
      local_c = -0x62d7;
      local_32 = (char *)(*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) / 10);
      local_30 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) / 10;
      local_2e = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48) / 100;
    }
    else if ((*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) < 2) ||
            (((9 < *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) ||
              (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) < 2)) ||
             (9 < *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46))))) {
      local_c = -0x62d5;
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
      local_38 = (char *)*(int *)(iVar8 + 0x44);
      local_36 = local_38;
      if ((int)local_38 < *(int *)(iVar8 + 0x46)) {
        local_36 = (char *)*(int *)(iVar8 + 0x46);
      }
      if (*(int *)(iVar8 + 0x46) < (int)local_38) {
        local_38 = (char *)*(undefined2 *)(iVar8 + 0x46);
      }
      local_32 = (char *)(((int)local_36 / 10) * 10);
      local_34 = (int)local_36 % 10;
      local_30 = local_34 * (int)local_38;
      local_2e = (int)local_32 * (int)local_38;
      local_2c = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48);
      local_8 = local_34;
      local_6 = local_32;
      local_4 = local_36;
    }
    else {
      local_c = -0x62d6;
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar7 = (int)*(undefined4 *)(param_1 + 0x1e);
      iVar8 = *(int *)(iVar7 + 0x44);
      if (*(int *)(iVar7 + 0x46) < iVar8) {
        iVar8 = *(int *)(iVar7 + 0x46);
      }
      pcVar9 = (char *)(iVar8 + -1);
      _WSPRINTF(0x1020,local_26);
      FUN_1000_388e(local_80,unaff_SS,local_26,unaff_SS);
      local_8 = 0;
      pcVar4 = pcVar9;
      pcVar3 = pcVar9;
      if (0 < (int)pcVar9) {
        do {
          local_4 = pcVar3;
          local_6 = pcVar4;
          piVar5 = local_14;
          iVar8 = unaff_SS;
          puVar12 = FUN_1000_37a6((undefined4 *)local_1c,unaff_SS,(char *)0x9912,0x1020);
          puVar12 = FUN_1000_3994(local_26,unaff_SS,(undefined2 *)puVar12,(undefined4 *)piVar5,iVar8
                                 );
          FUN_1000_840c(local_80,unaff_SS,(undefined2 *)(undefined4 *)puVar12,
                        (int)((ulong)puVar12 >> 0x10));
          FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
          FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1c));
          pcVar9 = pcVar9 + -1;
          pcVar4 = local_6;
          pcVar3 = local_4;
        } while (pcVar9 != (char *)0x0);
      }
    }
    break;
  case 0x9ca9:
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar8 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46);
joined_r0x10208f47:
      if (iVar8 == 1) {
        local_c = -0x62d3;
      }
      else if ((*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) % 10 == 0) &&
              (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) % 10 == 0)) {
        local_c = -0x62d2;
        local_32 = (char *)(*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) / 10);
        local_30 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46) / 10;
      }
      else if (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) < 0x91) {
        local_c = -0x62d1;
      }
      break;
    }
LAB_1020_8edc:
    local_c = -0x62d4;
    break;
  case 0x9caa:
    switch(*(undefined2 *)(param_1 + 0x2c)) {
    case 0x9cad:
      local_c = -0x62d0;
      break;
    case 0x9cae:
      if (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x4a) == 0) {
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar8 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46);
          goto joined_r0x10208f47;
        }
        goto LAB_1020_8edc;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
        iVar7 = (int)*(undefined4 *)(param_1 + 0x1e);
        iVar8 = *(int *)(iVar7 + 0x46) / *(int *)(iVar7 + 0x4c);
        local_2e = iVar8 * *(int *)(iVar7 + 0x4a);
        if (iVar8 == 1) {
          local_c = -0x62ce;
        }
        else {
          local_c = -0x62cd;
        }
        break;
      }
      local_c = -0x62cf;
      goto LAB_1020_8fc3;
    case 0x9caf:
      bVar11 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48) < 0;
      if (bVar11) {
        local_6 = (char *)0x9918;
      }
      else {
        local_6 = (char *)0x9916;
      }
      local_4 = (char *)0x1020;
      FUN_1000_388e(local_80,unaff_SS,local_6,0x1020);
      if (bVar11) {
        local_a = (char *)0x9916;
      }
      else {
        local_a = (char *)0x9918;
      }
      local_8 = 0x1020;
      FUN_1000_388e(local_78,unaff_SS,local_a,0x1020);
      uVar1 = *(uint *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48);
      uVar6 = (int)uVar1 >> 0xf;
      local_34 = (uVar1 ^ uVar6) - uVar6;
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
      local_2e = *(int *)(iVar8 + 0x44) + *(int *)(iVar8 + 0x48);
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
      if (*(int *)(iVar8 + 0x46) == *(int *)(iVar8 + 0x4c)) {
        if (*(int *)(param_1 + 0x28) == 0) {
          local_c = (-(uint)bVar11 & 1) + 0x9d35;
        }
        else {
          local_c = -0x62cc;
        }
      }
      else if (*(int *)(param_1 + 0x28) == 0) {
        local_c = (-(uint)bVar11 & 1) + 0x9d38;
      }
      else {
        local_c = -0x62c9;
      }
      break;
    case 0x9cb0:
      local_c = -0x62c5 - (uint)(*(int *)(param_1 + 0x28) == 0);
      if (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) == 1) {
        local_38 = (char *)0xa;
      }
      else {
        local_38 = (char *)0x64;
      }
      local_36 = (char *)*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44);
      if (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) == 1) {
        pcVar4 = (char *)0x1952;
        local_4 = (char *)0x1010;
      }
      else {
        pcVar4 = (char *)0x991a;
        local_4 = (char *)0x1020;
      }
      FUN_1000_388e(local_80,unaff_SS,pcVar4,(int)local_4);
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
      puVar12 = FUN_1020_4a9e(iVar8,uVar10,-*(int *)(iVar8 + 0x48),*(undefined2 *)(iVar8 + 0x46),
                              (undefined4 *)local_14,unaff_SS);
      FUN_1000_385e(local_78,unaff_SS,(undefined2 *)(undefined4 *)puVar12,
                    (int)((ulong)puVar12 >> 0x10));
      piVar5 = local_14;
      goto LAB_1020_9170;
    case 0x9cb1:
      local_c = -0x62c3 - (uint)(*(int *)(param_1 + 0x28) == 0);
      local_38 = (char *)((-(uint)(*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) == 0) &
                          0xfff7) + 10);
      local_36 = (char *)(2 - *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44));
      if (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) == 1) {
        pcVar4 = (char *)0x1952;
        local_4 = (char *)0x1010;
      }
      else {
        pcVar4 = (char *)0x991a;
        local_4 = (char *)0x1020;
      }
      FUN_1000_388e(local_80,unaff_SS,pcVar4,(int)local_4);
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
      puVar12 = FUN_1020_4a9e(iVar8,uVar10,-*(int *)(iVar8 + 0x48),*(undefined2 *)(iVar8 + 0x46),
                              (undefined4 *)local_1c,unaff_SS);
      FUN_1000_385e(local_78,unaff_SS,(undefined2 *)(undefined4 *)puVar12,
                    (int)((ulong)puVar12 >> 0x10));
      piVar5 = local_1c;
LAB_1020_9170:
      FUN_1000_3736((int *)CONCAT22(unaff_SS,piVar5));
      FUN_1000_385e(local_70,unaff_SS,(undefined2 *)(*(int *)(param_1 + 0x1e) + 0x4e),
                    *(undefined2 *)(param_1 + 0x20));
      break;
    case 0x9cb2:
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
        iVar7 = (int)*(undefined4 *)(param_1 + 0x1e);
        iVar8 = *(int *)(iVar7 + 0x46);
        local_2e = (int)(100 / (long)iVar8);
        uVar2 = 100 % (long)*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x46);
        local_2c = (int)((long)((ulong)(uint)((int)uVar2 >> 0xf) << 0x10 | uVar2 & 0xffff) /
                        (long)(iVar8 / *(int *)(iVar7 + 0x4c)));
        local_c = (-(uint)(*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x4a) == 0) & 1) + 0x9d41
        ;
        break;
      }
      local_c = (-(uint)(*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x4a) == 0) & 0xfffe) +
                0x9d40;
LAB_1020_8fc3:
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
      local_2e = *(int *)(iVar8 + 0x46) * *(int *)(iVar8 + 0x48);
      uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x1e) >> 0x10);
      iVar8 = (int)*(undefined4 *)(param_1 + 0x1e);
      local_2c = (*(int *)(iVar8 + 0x46) * *(int *)(iVar8 + 0x4a)) / *(int *)(iVar8 + 0x4c);
    }
  }
  piVar5 = (int *)(param_1 + 0x3c);
  FUN_1000_6264(piVar5,param_2,local_c);
  FUN_1020_86d4(param_1,param_2,(int)local_80,unaff_SS,&local_38,unaff_SS,'!',piVar5,param_2);
  FUN_1020_8894(param_1,param_2,(int)local_80,unaff_SS,&local_38,unaff_SS,'|',piVar5,param_2);
  FUN_1008_af4e((undefined *)0x3736,0x1000,9,8,local_80,unaff_SS);
  return;
}


