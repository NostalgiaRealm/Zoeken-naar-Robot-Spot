
/* ==== FUN_1008_aee6 @ 1008:aee6 ==== 
 * signature: char * __cdecl16far FUN_1008_aee6(char * param_1, char param_2)
 * body: 1008:aee6-1008:af19
 */

char * __cdecl16far FUN_1008_aee6(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar3 + -1;
  bVar6 = param_2 == '\0';
  if (bVar6) {
    if (*pcVar4 == '\0') {
      pcVar4 = pcVar3 + -2;
    }
  }
  else {
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + -1;
      bVar6 = param_2 == *pcVar1;
    } while (!bVar6);
    if (!bVar6) {
      return (char *)0x0;
    }
  }
  return pcVar4 + 1;
}


