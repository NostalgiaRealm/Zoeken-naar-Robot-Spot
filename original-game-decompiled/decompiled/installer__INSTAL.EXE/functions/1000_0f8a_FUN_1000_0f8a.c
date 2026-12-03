
/* ==== FUN_1000_0f8a @ 1000:0f8a ==== 
 * signature: undefined __stdcall16far FUN_1000_0f8a(char * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:0f8a-1000:1062
 */

void __stdcall16far FUN_1000_0f8a(char *param_1,undefined2 param_2,undefined2 param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  bool bVar6;
  undefined2 unaff_CS;
  char *local_10;
  char *local_c;
  
  LSTRCPY(unaff_CS,param_2,param_3,(char *)param_1);
  pcVar4 = (char *)0x0;
  bVar5 = false;
  bVar6 = false;
  pcVar1 = param_1;
  pcVar3 = (char *)0x0;
  while( true ) {
    local_c = (char *)pcVar4;
    local_10 = (char *)pcVar3;
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == '\\') {
      bVar5 = true;
      bVar6 = false;
      pcVar2 = pcVar3;
      pcVar4 = pcVar1;
    }
    else {
      pcVar2 = pcVar1;
      if ((*pcVar1 != ':') && (pcVar2 = pcVar3, bVar5)) {
        bVar6 = true;
        bVar5 = false;
      }
    }
    pcVar1 = (char *)ANSINEXT(0x10b8,(char *)pcVar1);
    pcVar3 = pcVar2;
  }
  if ((pcVar4 != (char *)0x0) || (pcVar3 != (char *)0x0)) {
    if ((!bVar6) && (local_c = local_10, pcVar4 != (char *)0x0)) {
      return;
    }
    param_1 = (char *)ANSINEXT(0x10b8,local_c);
  }
  *param_1 = '\0';
  return;
}


