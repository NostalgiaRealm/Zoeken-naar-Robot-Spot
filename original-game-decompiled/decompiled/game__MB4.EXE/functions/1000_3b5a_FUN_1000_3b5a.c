
/* ==== FUN_1000_3b5a @ 1000:3b5a ==== 
 * signature: int __stdcall16far FUN_1000_3b5a(int * param_1, undefined2 param_2, char param_3)
 * body: 1000:3b5a-1000:3bad
 */

int __stdcall16far FUN_1000_3b5a(int *param_1,undefined2 param_2,char param_3)

{
  char *pcVar1;
  int in_DX;
  char *pcVar2;
  
  if (DAT_1048_9766 == 0) {
    pcVar1 = FUN_1008_9efa((char *)CONCAT22(param_1[1],(char *)*param_1),param_3);
    if (in_DX != 0 || pcVar1 != (char *)0x0) goto LAB_1000_3ba3;
  }
  else {
    pcVar2 = FUN_1000_3c64(param_3,(char *)*param_1,param_1[1]);
    pcVar1 = (char *)pcVar2;
    if (pcVar2 != (char *)0x0) {
LAB_1000_3ba3:
      return (int)pcVar1 - *param_1;
    }
  }
  return -1;
}


