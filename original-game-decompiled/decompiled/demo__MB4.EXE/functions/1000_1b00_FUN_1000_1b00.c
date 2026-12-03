
/* ==== FUN_1000_1b00 @ 1000:1b00 ==== 
 * signature: undefined __stdcall16near FUN_1000_1b00(undefined2 param_1, undefined4 param_2, char * param_3, char * param_4)
 * body: 1000:1b00-1000:1b4a;1000:1b4c-1000:1b90;1000:1b92-1000:1ba6;1000:1ba8-1000:1c6e;1000:1c70-1000:1ce2
 */

void FUN_1000_1b00(undefined2 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int in_DX;
  char *pcVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int local_8;
  undefined4 local_6;
  
  uVar6 = (uint)((ulong)param_3 >> 0x10);
  pcVar5 = (char *)param_3;
  pcVar3 = param_3;
  if (((*param_3 == 'd') && (pcVar5[1] == 'd')) && (pcVar5[2] == 'd')) {
    local_6 = (char *)((ulong)uVar6 << 0x10);
    if (*param_3 != '\0') {
      local_6 = param_3;
      do {
        if (((*pcVar5 != 'M') && (*pcVar5 != 'd')) && (*pcVar5 != 'y')) break;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
    }
    pcVar3 = (char *)CONCAT22(local_6._2_2_,pcVar5);
  }
  local_8 = (int)((ulong)pcVar3 >> 0x10);
  pcVar5 = (char *)pcVar3;
  if (*pcVar3 != '\0') {
    bVar2 = false;
    do {
      if (*pcVar5 == '\'') {
        bVar2 = !bVar2;
      }
      else if ((!bVar2) && (*pcVar5 == 'M')) break;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
  }
  if (*pcVar5 != '\0') {
    if (pcVar5[1] != 'M') {
      *param_4 = '\0';
      return;
    }
    iVar4 = 0;
    cVar1 = *pcVar5;
    while (cVar1 == 'M') {
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    if ((iVar4 == 1) || (iVar4 == 2)) {
      _WSPRINTF();
    }
    else {
      if (iVar4 == 3) {
        iVar4 = *(int *)((int)param_2 + 8) * 5 + -0x6680;
      }
      else {
        iVar4 = *(int *)((int)param_2 + 8) * 0xd + -0x6792;
      }
      LSTRCPY(unaff_CS,iVar4,unaff_SS,(char *)param_4);
    }
    uVar8 = LSTRLEN();
    in_DX = (int)((ulong)uVar8 >> 0x10);
    param_4._0_2_ = (char *)param_4 + (int)uVar8;
  }
  if ((local_8 == 0 && pcVar5 == (char *)0x0) &&
     (pcVar5 = FUN_1008_ae78(param_3,'M'), local_8 = in_DX, in_DX == 0 && pcVar5 == (char *)0x0)) {
    *(char *)param_4 = '\0';
    return;
  }
  if (*pcVar5 == '\'') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
    while ((cVar1 != '\'' && (*pcVar5 != '\0'))) {
      *(char *)param_4 = *pcVar5;
      param_4._0_2_ = (char *)param_4 + 1;
      *(char *)param_4 = '\0';
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
  }
  else {
    cVar1 = *pcVar5;
    while ((((cVar1 != '\'' && (*pcVar5 != 'y')) && (*pcVar5 != 'M')) &&
           ((*pcVar5 != 'd' && (*pcVar5 != '\0'))))) {
      *(char *)param_4 = *pcVar5;
      param_4._0_2_ = (char *)param_4 + 1;
      *(char *)param_4 = '\0';
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
  }
  return;
}


