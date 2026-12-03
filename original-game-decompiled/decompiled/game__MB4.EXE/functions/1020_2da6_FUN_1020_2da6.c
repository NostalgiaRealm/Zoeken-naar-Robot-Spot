
/* ==== FUN_1020_2da6 @ 1020:2da6 ==== 
 * signature: int __stdcall16far FUN_1020_2da6(int param_1, undefined2 param_2, int param_3, int * param_4, undefined2 param_5, int param_6, int param_7, uint param_8, int * param_9, undefined2 param_10, undefined4 * param_11, undefined2 param_12)
 * body: 1020:2da6-1020:2e25
 */

int __stdcall16far
FUN_1020_2da6(int param_1,undefined2 param_2,int param_3,int *param_4,undefined2 param_5,int param_6
             ,int param_7,uint param_8,int *param_9,undefined2 param_10,undefined4 *param_11,
             undefined2 param_12)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  int local_c [4];
  int local_4;
  
  uVar1 = FUN_1020_3ef4(CONCAT22(param_2,param_1),param_8);
  FUN_1020_3712(CONCAT22(param_2,param_1),param_7,(int *)CONCAT22(unaff_SS,&local_4),(int)uVar1,
                (undefined4 *)local_c,unaff_SS);
  FUN_1020_3060(param_1,param_2,(uint)(param_6 == 0),local_c,unaff_SS);
  FUN_1020_278e(param_1,param_2,param_4,param_5,param_3,0,local_4,local_c,unaff_SS,
                (int *)CONCAT22(param_10,param_9),(undefined4 *)CONCAT22(param_12,param_11));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
  return local_4;
}


