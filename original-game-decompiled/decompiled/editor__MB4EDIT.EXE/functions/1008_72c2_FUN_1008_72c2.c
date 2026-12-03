
/* ==== FUN_1008_72c2 @ 1008:72c2 ==== 
 * signature: undefined __cdecl16far FUN_1008_72c2(char * param_1, char * param_2, char * param_3, char * param_4, int param_5, char * param_6)
 * body: 1008:72c2-1008:734e;1008:7350-1008:73a8;1008:73aa-1008:73b7
 */

void __cdecl16far
FUN_1008_72c2(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined4 local_8;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar1 = (char *)param_1 + 1;
    *param_1 = *param_2;
    param_1 = (char *)CONCAT22(uVar6,(char *)param_1 + 2);
    *pcVar1 = ':';
  }
  local_8 = param_3;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    do {
      pcVar5 = local_8;
      pcVar3 = param_1;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      pcVar1 = (char *)param_1;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      pcVar4 = param_1;
      *pcVar3 = *pcVar5;
    } while (*local_8 != '\0');
    if ((*pcVar5 != '/') && (*pcVar5 != '\\')) {
      param_1 = (char *)CONCAT22(param_1._2_2_,pcVar1 + 2);
      *pcVar4 = '\\';
    }
  }
  local_8 = (char *)CONCAT22(param_5,param_4);
  if (param_5 != 0 || param_4 != (char *)0x0) {
    while (*local_8 != '\0') {
      cVar2 = *local_8;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      *param_1 = cVar2;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    }
  }
  pcVar3 = param_1;
  local_8 = param_6;
  if (param_6 == (char *)0x0) {
    *param_1 = '\0';
  }
  else {
    if ((*param_6 != '\0') && (*param_6 != '.')) {
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *pcVar3 = '.';
    }
    do {
      pcVar4 = local_8;
      pcVar3 = param_1;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      cVar2 = *pcVar4;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *pcVar3 = cVar2;
    } while (cVar2 != '\0');
  }
  return;
}


