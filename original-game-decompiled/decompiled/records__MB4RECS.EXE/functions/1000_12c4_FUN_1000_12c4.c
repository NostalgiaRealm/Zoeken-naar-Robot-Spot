
/* ==== FUN_1000_12c4 @ 1000:12c4 ==== 
 * signature: char * __stdcall16far FUN_1000_12c4(char param_1, char * param_2, undefined2 param_3)
 * body: 1000:12c4-1000:1314
 */

char * __stdcall16far FUN_1000_12c4(char param_1,char *param_2,undefined2 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  char *pcVar3;
  
  pcVar3 = (char *)CONCAT22(param_3,param_2);
  if (param_1 == '\0') {
    iVar1 = LSTRLEN(unaff_CS,param_2);
    pcVar2 = param_2 + iVar1;
  }
  else {
    while( true ) {
      param_3 = (undefined2)((ulong)pcVar3 >> 0x10);
      pcVar2 = (char *)pcVar3;
      if (*pcVar3 == '\0') break;
      if (*pcVar3 == param_1) goto LAB_1000_130f;
      pcVar3 = (char *)ANSINEXT(unaff_CS,pcVar2);
      unaff_CS = 0x1190;
    }
    pcVar2 = (char *)0x0;
    param_3 = 0;
  }
LAB_1000_130f:
  return (char *)CONCAT22(param_3,pcVar2);
}


