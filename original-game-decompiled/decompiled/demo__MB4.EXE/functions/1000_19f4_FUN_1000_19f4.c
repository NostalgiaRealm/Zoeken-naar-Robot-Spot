
/* ==== FUN_1000_19f4 @ 1000:19f4 ==== 
 * signature: undefined __stdcall16near FUN_1000_19f4(undefined2 param_1, undefined4 param_2, char * param_3, char * param_4, undefined2 param_5)
 * body: 1000:19f4-1000:1a3c;1000:1a3e-1000:1a42;1000:1a44-1000:1acc;1000:1ace-1000:1afe
 */

void FUN_1000_19f4(undefined2 param_1,undefined4 param_2,char *param_3,char *param_4,
                  undefined2 param_5)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  *param_4 = '\0';
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar4 = (char *)param_3;
  if (((*param_3 == 'd') && (pcVar4[1] == 'd')) && (pcVar4[2] == 'd')) {
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    if (pcVar4[3] == 'd') {
      puVar2 = (undefined1 *)&DAT_1048_990a + *(int *)((int)param_2 + 0xc) * 0xd;
    }
    else {
      puVar2 = (undefined1 *)(*(int *)((int)param_2 + 0xc) * 5 + -0x67be);
    }
    LSTRCPY(unaff_CS,puVar2,(undefined2 *)&DAT_1048_1048,param_4);
    iVar3 = LSTRLEN(0x1590,param_4);
    param_4 = param_4 + iVar3;
    cVar1 = *param_3;
    while ((cVar1 != '\0' && (((*pcVar4 == 'M' || (*pcVar4 == 'd')) || (*pcVar4 == 'y'))))) {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  if (*pcVar4 == '\'') {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    while ((cVar1 != '\'' && (*pcVar4 != '\0'))) {
      *param_4 = *pcVar4;
      param_4 = param_4 + 1;
      *param_4 = '\0';
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  else {
    cVar1 = *pcVar4;
    while (((cVar1 != 'd' && (*pcVar4 != 'y')) &&
           ((*pcVar4 != 'M' && ((*pcVar4 != '\'' && (*pcVar4 != '\0'))))))) {
      *param_4 = *pcVar4;
      param_4 = param_4 + 1;
      *param_4 = '\0';
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  return;
}


