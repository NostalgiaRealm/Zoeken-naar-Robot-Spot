
/* ==== FUN_1020_0f84 @ 1020:0f84 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_0f84(undefined4 param_1, int param_2, undefined2 * param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1020:0f84-1020:0ffc;1020:100c-1020:10e2;1020:10e4-1020:1105;1020:1108-1020:113e;1020:1140-1020:1176;1020:1178-1020:11ae;1020:11b0-1020:11e6;1020:11e8-1020:121e;1020:1220-1020:138d;1020:139a-1020:13c2;1020:13c4-1020:140c;1020:140e-1020:144e;1020:1450-1020:149c;1020:149e-1020:1536;1020:1538-1020:15ac;1020:15ae-1020:15cc;1020:15ce-1020:1619
 */

undefined4 * __stdcall16far
FUN_1020_0f84(undefined4 param_1,int param_2,undefined2 *param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  int unaff_SS;
  char local_d6 [100];
  char local_72 [100];
  int local_e [3];
  int local_8;
  int local_6;
  undefined2 uStack_4;
  
  pcVar6 = (char *)0x1944;
  pcVar7 = local_72;
  uVar3 = 0xffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar6 + -uVar3;
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 2;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar2 = *pcVar1;
  }
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  local_6 = *(int *)(iVar5 + 0x80) * 0x5c + iVar5 + 0x90;
  *param_3 = 0;
  uStack_4 = uVar8;
  FUN_1000_388e((int *)(iVar5 + 0x5e),uVar8,(char *)0x1944,0x1010);
  switch(*(undefined2 *)(iVar5 + 0x82)) {
  case 0x9ca4:
    if (param_2 == 0) {
      _WSPRINTF(0x1020,local_72);
      *param_3 = 3;
    }
    else {
      _WSPRINTF(0x1020,local_72);
    }
    *(undefined2 *)(iVar5 + 0x66) = 0x9cb3;
    break;
  case 0x9ca5:
    if (param_2 == 0) {
      _WSPRINTF(0x1020,local_72);
      *param_3 = 3;
    }
    else {
      _WSPRINTF(0x1020,local_72);
    }
    *(undefined2 *)(iVar5 + 0x66) = 0x9cb5;
    break;
  case 0x9ca6:
    if ((*(byte *)(local_6 + 0x24) & 2) == 0) {
      local_8 = 4;
    }
    else {
      local_8 = param_4 % 5;
    }
    if ((((local_8 == 0) || (local_8 == 1)) || (local_8 == 2)) || ((local_8 == 3 || (local_8 == 4)))
       ) goto LAB_1020_15e8;
    goto switchD_1020_1389_default;
  case 0x9ca7:
    if (param_2 < 2) {
      _WSPRINTF(0x1020,local_72);
      FUN_1000_6276((int *)(iVar5 + 0x5e),uVar8,0x9cba);
      _WSPRINTF(0x1000,local_d6);
      FUN_1000_388e((int *)(iVar5 + 0x5e),uVar8,local_d6,unaff_SS);
    }
    else {
      _WSPRINTF(0x1020,local_72);
    }
    *(undefined2 *)(iVar5 + 0x66) = 0x9cb9;
    break;
  case 0x9ca8:
    if (param_2 == 0) {
      _WSPRINTF(0x1020,local_72);
      *param_3 = 3;
    }
    else {
      _WSPRINTF(0x1020,local_72);
    }
    *(undefined2 *)(iVar5 + 0x66) = 0x9cbb;
    break;
  case 0x9ca9:
    if (param_2 == 0) {
      _WSPRINTF(0x1020,local_72);
      *param_3 = 2;
    }
    else {
      _WSPRINTF(0x1020,local_72);
    }
    *(undefined2 *)(iVar5 + 0x66) = 0x9cbd;
    break;
  case 0x9caa:
    switch(*(undefined2 *)(iVar5 + 0x80)) {
    case 0:
      _WSPRINTF(0x1020,local_72);
      break;
    case 1:
      if (*(int *)(iVar5 + 0x4a) != 0) goto LAB_1020_15e8;
LAB_1020_13e0:
      _WSPRINTF(0x1020,local_72);
      break;
    case 2:
      if (param_2 == 0) {
        _WSPRINTF(0x1020,local_72);
        *param_3 = 3;
      }
      else {
        _WSPRINTF(0x1020,local_72);
      }
      break;
    case 3:
      FUN_1020_2310(iVar5,uVar8,-*(int *)(iVar5 + 0x48),*(undefined2 *)(iVar5 + 0x46),
                    (undefined4 *)local_e,unaff_SS);
      if (*(int *)(iVar5 + 0x44) == 1) {
        local_6 = 0x40ec;
      }
      else {
        local_6 = 0x40f0;
      }
      if (param_2 != 0) goto LAB_1020_1512;
LAB_1020_1576:
      uStack_4 = 0x1020;
      _WSPRINTF(0x1020,local_72);
      *param_3 = 3;
      goto LAB_1020_15a1;
    case 4:
      FUN_1020_2310(iVar5,uVar8,-*(int *)(iVar5 + 0x48),*(undefined2 *)(iVar5 + 0x46),
                    (undefined4 *)local_e,unaff_SS);
      if (*(int *)(iVar5 + 0x44) == 0) {
        local_6 = 0x4116;
      }
      else {
        local_6 = 0x411a;
      }
      if (param_2 == 0) goto LAB_1020_1576;
LAB_1020_1512:
      uStack_4 = 0x1020;
      _WSPRINTF(0x1020,local_72);
LAB_1020_15a1:
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_e));
      break;
    case 5:
      if (*(int *)(iVar5 + 0x4a) == 0) goto LAB_1020_13e0;
LAB_1020_15e8:
      _WSPRINTF(0x1020,local_72);
    }
switchD_1020_1389_default:
    *(undefined2 *)(iVar5 + 0x66) = 0x9cb7;
  }
  FUN_1000_37a6(param_5,param_6,local_72,unaff_SS);
  return (undefined4 *)CONCAT22(param_6,param_5);
}


