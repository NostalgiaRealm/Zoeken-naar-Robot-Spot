
/* ==== FUN_1010_7688 @ 1010:7688 ==== 
 * signature: int __stdcall16far FUN_1010_7688(int param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, int * param_6, undefined2 param_7, undefined4 * param_8, undefined2 param_9)
 * body: 1010:7688-1010:76f4
 */

int __stdcall16far
FUN_1010_7688(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,int *param_6
             ,undefined2 param_7,undefined4 *param_8,undefined2 param_9)

{
  undefined2 unaff_SS;
  int local_14 [4];
  int local_c [4];
  int local_4;
  
  FUN_1010_8064(param_1,param_2,param_4,&local_4,unaff_SS,&param_5,unaff_SS,(undefined4 *)local_c,
                unaff_SS);
  FUN_1010_7864(param_1,param_2,local_c,unaff_SS);
  FUN_1010_71a2(param_1,param_2,local_14,unaff_SS,param_3,1,local_4,local_c,unaff_SS,
                (int *)CONCAT22(param_7,param_6),(undefined4 *)CONCAT22(param_9,param_8));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_c));
  return local_4;
}


