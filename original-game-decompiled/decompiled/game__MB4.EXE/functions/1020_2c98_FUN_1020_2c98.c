
/* ==== FUN_1020_2c98 @ 1020:2c98 ==== 
 * signature: int __stdcall16far FUN_1020_2c98(undefined2 param_1, undefined2 param_2, int param_3, int param_4, uint param_5, undefined2 param_6, undefined2 param_7, undefined4 * param_8, undefined2 param_9)
 * body: 1020:2c98-1020:2d24
 */

int __stdcall16far
FUN_1020_2c98(undefined2 param_1,undefined2 param_2,int param_3,int param_4,uint param_5,
             undefined2 param_6,undefined2 param_7,undefined4 *param_8,undefined2 param_9)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  int local_14 [4];
  int local_c [4];
  int local_4;
  
  uVar1 = FUN_1020_3ef4(CONCAT22(param_2,param_1),param_5);
  FUN_1020_3712(CONCAT22(param_2,param_1),param_4,(int *)CONCAT22(unaff_SS,&local_4),(int)uVar1,
                (undefined4 *)local_c,unaff_SS);
  FUN_1020_2f18(param_1,param_2,'|',local_c,unaff_SS);
  FUN_1020_2f18(param_1,param_2,'!',local_c,unaff_SS);
  FUN_1020_278e(param_1,param_2,local_14,unaff_SS,param_3,1,local_4,local_c,unaff_SS,
                (int *)CONCAT13((char)((uint)param_7 >> 8),CONCAT12((char)param_7,param_6)),
                (undefined4 *)CONCAT22(param_9,param_8));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
  return local_4;
}


