
/* ==== FUN_1018_e8aa @ 1018:e8aa ==== 
 * signature: int * __stdcall16far FUN_1018_e8aa(int param_1, undefined2 param_2, int param_3, int param_4, uint param_5, undefined2 param_6, undefined2 param_7, int * param_8, undefined2 param_9)
 * body: 1018:e8aa-1018:e91b
 */

int * __stdcall16far
FUN_1018_e8aa(int param_1,undefined2 param_2,int param_3,int param_4,uint param_5,undefined2 param_6
             ,undefined2 param_7,int *param_8,undefined2 param_9)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  int local_c [4];
  int local_4;
  
  uVar1 = FUN_1020_1766(CONCAT22(param_2,param_1),param_5);
  FUN_1020_0f84(CONCAT22(param_2,param_1),param_4,(int *)CONCAT22(unaff_SS,&local_4),(int)uVar1,
                (undefined4 *)local_c,unaff_SS);
  FUN_1018_e750(param_1,param_2,param_3,local_4,local_c,unaff_SS,param_6,param_7,
                (int *)CONCAT22(param_9,param_8));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
  return (int *)CONCAT22(param_9,param_8);
}


