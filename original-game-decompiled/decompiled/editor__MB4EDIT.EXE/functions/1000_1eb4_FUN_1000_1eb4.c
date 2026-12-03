
/* ==== FUN_1000_1eb4 @ 1000:1eb4 ==== 
 * signature: int __stdcall16far FUN_1000_1eb4(int * param_1, undefined2 param_2, char param_3)
 * body: 1000:1eb4-1000:1f07
 */

int __stdcall16far FUN_1000_1eb4(int *param_1,undefined2 param_2,char param_3)

{
  char *pcVar1;
  int in_DX;
  char *pcVar2;
  
  if (DAT_1018_16aa == 0) {
    pcVar1 = FUN_1008_6b88((char *)CONCAT22(param_1[1],(char *)*param_1),param_3);
    if (in_DX != 0 || pcVar1 != (char *)0x0) goto LAB_1000_1efd;
  }
  else {
    pcVar2 = FUN_1000_1fbe(param_3,(char *)*param_1,param_1[1]);
    pcVar1 = (char *)pcVar2;
    if (pcVar2 != (char *)0x0) {
LAB_1000_1efd:
      return (int)pcVar1 - *param_1;
    }
  }
  return -1;
}


