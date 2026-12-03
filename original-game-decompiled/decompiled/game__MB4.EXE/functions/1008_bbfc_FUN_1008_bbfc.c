
/* ==== FUN_1008_bbfc @ 1008:bbfc ==== 
 * signature: undefined2 __cdecl16far FUN_1008_bbfc(char * param_1)
 * body: 1008:bbfc-1008:bc0a;1008:bc0c-1008:bc28;1008:bc2a-1008:bc4c;1008:bc4e-1008:bc7f
 */

undefined2 __cdecl16far FUN_1008_bbfc(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char *local_8;
  
  uVar4 = 0x1048;
  while( true ) {
    pcVar3 = param_1;
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*param_1 == '\0') || (*param_1 == '.')) break;
    param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  }
  param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  if (*pcVar3 != '\0') {
    while( true ) {
      pcVar2 = (char *)param_1;
      if (((*(char *)param_1 == '\0') || (*(char *)param_1 == 'e')) || (*(char *)param_1 == 'E'))
      break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    }
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    local_8 = (char *)CONCAT22(uVar5,pcVar2);
    while( true ) {
      if (*(char *)param_1 != '0') break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    if (*(char *)param_1 == '.') {
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    do {
      pcVar3 = local_8;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      cVar1 = *pcVar3;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *param_1 = cVar1;
      uVar4 = CONCAT11((char)((uint)uVar4 >> 8),cVar1);
    } while (cVar1 != '\0');
  }
  return uVar4;
}


