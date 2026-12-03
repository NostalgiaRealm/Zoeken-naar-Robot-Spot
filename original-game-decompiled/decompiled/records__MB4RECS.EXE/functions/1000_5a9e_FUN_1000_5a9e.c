
/* ==== FUN_1000_5a9e @ 1000:5a9e ==== 
 * signature: int * __stdcall16far FUN_1000_5a9e(int * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:5a9e-1000:5adf
 */

int * __stdcall16far FUN_1000_5a9e(int *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_9e92((char *)CONCAT22(param_4,param_3));
  }
  FUN_1000_5a1c((int *)CONCAT22(param_2,param_1),(undefined2 *)param_3,param_4,uVar1);
  return (int *)CONCAT22(param_2,param_1);
}


