
/* ==== FUN_1008_bd30 @ 1008:bd30 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_bd30(char * param_1)
 * body: 1008:bd30-1008:bd3e;1008:bd40-1008:bd5c;1008:bd5e-1008:bd80;1008:bd82-1008:bdb3
 */

undefined2 * __cdecl16far FUN_1008_bd30(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  char *local_8;
  
  puVar4 = (undefined2 *)&DAT_1048_1048;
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
      puVar4 = (undefined2 *)CONCAT11((char)((uint)puVar4 >> 8),cVar1);
    } while (cVar1 != '\0');
  }
  return puVar4;
}


