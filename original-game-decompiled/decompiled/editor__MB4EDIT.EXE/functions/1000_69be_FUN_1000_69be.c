
/* ==== FUN_1000_69be @ 1000:69be ==== 
 * signature: int __stdcall16far FUN_1000_69be(int * param_1, char * param_2, undefined2 param_3)
 * body: 1000:69be-1000:6a57
 */

int __stdcall16far FUN_1000_69be(int *param_1,char *param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 in_DX;
  char *pcVar3;
  undefined2 uVar4;
  char *pcVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1018_16aa == 0) {
    pcVar1 = FUN_1008_6d4a((char *)CONCAT22(((int *)param_1)[1],(char *)*param_1),
                           (char *)CONCAT22(param_3,param_2));
    pcVar5 = (char *)CONCAT22(in_DX,pcVar1);
  }
  else {
    pcVar5 = (char *)CONCAT22(((int *)param_1)[1],(char *)*param_1);
    while( true ) {
      pcVar3 = (char *)pcVar5;
      pcVar1 = param_2;
      if (*pcVar5 == '\0') break;
      for (; (*pcVar1 == *pcVar3 && (*pcVar1 != '\0')); pcVar1 = pcVar1 + 1) {
        pcVar3 = pcVar3 + 1;
      }
      if (*pcVar1 == '\0') goto LAB_1000_6a3e;
      pcVar5 = (char *)ANSINEXT();
    }
    pcVar5 = (char *)0x0;
  }
LAB_1000_6a3e:
  if (pcVar5 == (char *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = (int)(char *)pcVar5 - *param_1;
  }
  return iVar2;
}


