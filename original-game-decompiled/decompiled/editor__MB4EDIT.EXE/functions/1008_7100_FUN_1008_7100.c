
/* ==== FUN_1008_7100 @ 1008:7100 ==== 
 * signature: undefined __cdecl16far FUN_1008_7100(char * param_1, char * param_2, char * param_3, char * param_4, char * param_5)
 * body: 1008:7100-1008:7174;1008:7176-1008:71a4;1008:71a6-1008:7274;1008:7276-1008:72c0
 */

void __cdecl16far
FUN_1008_7100(char *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  char *pcVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 local_12;
  char *local_c;
  int local_a;
  char *local_8;
  int local_6;
  
  local_a = 0;
  local_c = (char *)0x0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar1 = (char *)param_1;
  if ((*param_1 == '\0') || (pcVar1[1] != ':')) {
    if (param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
  }
  else {
    if (param_2 != (char *)0x0) {
      *param_2 = *param_1;
      ((char *)param_2)[1] = pcVar1[1];
      ((char *)param_2)[2] = '\0';
    }
    param_1 = (char *)CONCAT22(uVar2,pcVar1 + 2);
  }
  local_6 = 0;
  local_8 = (char *)0x0;
  local_12 = param_1;
  while( true ) {
    iVar3 = (int)((ulong)local_12 >> 0x10);
    pcVar1 = (char *)local_12;
    if (*local_12 == '\0') break;
    if ((*local_12 == '/') || (*local_12 == '\\')) {
      local_8 = pcVar1 + 1;
      local_6 = iVar3;
    }
    else if (*local_12 == '.') {
      local_c = pcVar1;
      local_a = iVar3;
    }
    local_12 = (char *)CONCAT22(iVar3,pcVar1 + 1);
  }
  if (local_6 == 0 && local_8 == (char *)0x0) {
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
    }
  }
  else {
    if (param_3 != (char *)0x0) {
      iVar3 = (int)local_8 - (int)(char *)param_1;
      if (0xff < iVar3) {
        iVar3 = 0xff;
      }
      FUN_1008_68ba(param_3,param_1,iVar3);
      ((char *)param_3)[iVar3] = '\0';
    }
    param_1 = (char *)CONCAT22(local_6,local_8);
  }
  if ((local_a != 0 || local_c != (char *)0x0) && ((char *)param_1 <= local_c)) {
    if (param_4 != (char *)0x0) {
      iVar3 = (int)local_c - (int)(char *)param_1;
      if (0xff < iVar3) {
        iVar3 = 0xff;
      }
      FUN_1008_68ba(param_4,param_1,iVar3);
      ((char *)param_4)[iVar3] = '\0';
    }
    if (param_5 == (char *)0x0) {
      return;
    }
    iVar3 = (int)pcVar1 - (int)local_c;
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    FUN_1008_68ba(param_5,(char *)CONCAT22(local_a,local_c),iVar3);
    ((char *)param_5)[iVar3] = '\0';
    return;
  }
  if (param_4 != (char *)0x0) {
    iVar3 = (int)pcVar1 - (int)(char *)param_1;
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    FUN_1008_68ba(param_4,param_1,iVar3);
    ((char *)param_4)[iVar3] = '\0';
  }
  if (param_5 != (char *)0x0) {
    *param_5 = '\0';
  }
  return;
}


