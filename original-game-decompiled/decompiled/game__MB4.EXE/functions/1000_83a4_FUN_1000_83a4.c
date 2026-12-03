
/* ==== FUN_1000_83a4 @ 1000:83a4 ==== 
 * signature: int * __stdcall16far FUN_1000_83a4(int * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:83a4-1000:83e5
 */

int * __stdcall16far FUN_1000_83a4(int *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_8770((char *)CONCAT22(param_4,param_3));
  }
  FUN_1000_8322((int *)CONCAT22(param_2,param_1),(undefined2 *)param_3,param_4,uVar1);
  return (int *)CONCAT22(param_2,param_1);
}


