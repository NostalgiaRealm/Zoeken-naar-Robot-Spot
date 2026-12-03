
/* ==== FUN_1020_3712 @ 1020:3712 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_3712(undefined4 param_1, int param_2, undefined2 * param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1020:3712-1020:378a;1020:379a-1020:3870;1020:3872-1020:3893;1020:3896-1020:38cc;1020:38ce-1020:3904;1020:3906-1020:393c;1020:393e-1020:3974;1020:3976-1020:39ac;1020:39ae-1020:3b1b;1020:3b28-1020:3b50;1020:3b52-1020:3b9a;1020:3b9c-1020:3bdc;1020:3bde-1020:3c2a;1020:3c2c-1020:3cc4;1020:3cc6-1020:3d3a;1020:3d3c-1020:3d5a;1020:3d5c-1020:3da7
 */

undefined4 * __stdcall16far
FUN_1020_3712(undefined4 param_1,int param_2,undefined2 *param_3,int param_4,undefined4 *param_5,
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
  
  pcVar6 = (char *)0x1952;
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
  FUN_1000_388e((int *)(iVar5 + 0x5e),uVar8,(char *)0x1952,0x1010);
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
       ) goto LAB_1020_3d76;
    goto switchD_1020_3b17_default;
  case 0x9ca7:
    if (param_2 < 2) {
      _WSPRINTF(0x1020,local_72);
      FUN_1000_6264((int *)(iVar5 + 0x5e),uVar8,0x9cba);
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
      if (*(int *)(iVar5 + 0x4a) != 0) goto LAB_1020_3d76;
LAB_1020_3b6e:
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
      FUN_1020_4a9e(iVar5,uVar8,-*(int *)(iVar5 + 0x48),*(undefined2 *)(iVar5 + 0x46),
                    (undefined4 *)local_e,unaff_SS);
      if (*(int *)(iVar5 + 0x44) == 1) {
        local_6 = 0x687a;
      }
      else {
        local_6 = 0x687e;
      }
      if (param_2 != 0) goto LAB_1020_3ca0;
LAB_1020_3d04:
      uStack_4 = 0x1020;
      _WSPRINTF(0x1020,local_72);
      *param_3 = 3;
      goto LAB_1020_3d2f;
    case 4:
      FUN_1020_4a9e(iVar5,uVar8,-*(int *)(iVar5 + 0x48),*(undefined2 *)(iVar5 + 0x46),
                    (undefined4 *)local_e,unaff_SS);
      if (*(int *)(iVar5 + 0x44) == 0) {
        local_6 = 0x68a4;
      }
      else {
        local_6 = 0x68a8;
      }
      if (param_2 == 0) goto LAB_1020_3d04;
LAB_1020_3ca0:
      uStack_4 = 0x1020;
      _WSPRINTF(0x1020,local_72);
LAB_1020_3d2f:
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_e));
      break;
    case 5:
      if (*(int *)(iVar5 + 0x4a) == 0) goto LAB_1020_3b6e;
LAB_1020_3d76:
      _WSPRINTF(0x1020,local_72);
    }
switchD_1020_3b17_default:
    *(undefined2 *)(iVar5 + 0x66) = 0x9cb7;
  }
  FUN_1000_37a6(param_5,param_6,local_72,unaff_SS);
  return (undefined4 *)CONCAT22(param_6,param_5);
}


