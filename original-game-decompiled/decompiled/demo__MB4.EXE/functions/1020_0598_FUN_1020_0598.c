
/* ==== FUN_1020_0598 @ 1020:0598 ==== 
 * signature: int __stdcall16far FUN_1020_0598(int param_1, undefined2 param_2, int param_3, int param_4, int param_5, uint param_6, int * param_7, undefined2 param_8, undefined4 * param_9, undefined2 param_10)
 * body: 1020:0598-1020:0616
 */

int __stdcall16far
FUN_1020_0598(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,uint param_6,
             int *param_7,undefined2 param_8,undefined4 *param_9,undefined2 param_10)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  int local_14 [4];
  int local_c [4];
  int local_4;
  
  uVar1 = FUN_1020_1766(CONCAT22(param_2,param_1),param_6);
  FUN_1020_0f84(CONCAT22(param_2,param_1),param_5,(int *)CONCAT22(unaff_SS,&local_4),(int)uVar1,
                (undefined4 *)local_c,unaff_SS);
  FUN_1020_08d2(param_1,param_2,(uint)(param_4 == 0),local_c,unaff_SS);
  FUN_1020_0000(param_1,param_2,local_14,unaff_SS,param_3,1,local_4,local_c,unaff_SS,
                (int *)CONCAT22(param_8,param_7),(undefined4 *)CONCAT22(param_10,param_9));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
  return local_4;
}


