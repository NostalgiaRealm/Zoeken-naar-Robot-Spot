
/* ==== FUN_1000_3932 @ 1000:3932 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_3932(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1000:3932-1000:3993
 */

undefined4 * __stdcall16far
FUN_1000_3932(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_367a(local_a,unaff_SS);
  FUN_1000_38d0(local_a,unaff_SS,(undefined2 *)*param_1,param_1[1],param_1[2],(undefined2 *)*param_3
                ,param_3[1],param_3[2]);
  FUN_1000_3698(param_5,param_6,local_a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_6,param_5);
}


