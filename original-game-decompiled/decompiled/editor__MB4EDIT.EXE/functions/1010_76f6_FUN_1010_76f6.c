
/* ==== FUN_1010_76f6 @ 1010:76f6 ==== 
 * signature: int __stdcall16far FUN_1010_76f6(int param_1, undefined2 param_2, int param_3, int param_4, int param_5, undefined2 param_6, int * param_7, undefined2 param_8, undefined4 * param_9, undefined2 param_10)
 * body: 1010:76f6-1010:776b
 */

int __stdcall16far
FUN_1010_76f6(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,undefined2 param_6,
             int *param_7,undefined2 param_8,undefined4 *param_9,undefined2 param_10)

{
  undefined2 unaff_SS;
  int local_14 [4];
  int local_c [4];
  int local_4;
  
  FUN_1010_8064(param_1,param_2,param_5,&local_4,unaff_SS,&param_6,unaff_SS,(undefined4 *)local_c,
                unaff_SS);
  FUN_1010_79e4(CONCAT22(param_2,param_1),(uint)(param_4 == 0),local_c,unaff_SS);
  FUN_1010_71a2(param_1,param_2,local_14,unaff_SS,param_3,1,local_4,local_c,unaff_SS,
                (int *)CONCAT22(param_8,param_7),(undefined4 *)CONCAT22(param_10,param_9));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_c));
  return local_4;
}


