
/* ==== FUN_1000_1c8c @ 1000:1c8c ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_1c8c(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1000:1c8c-1000:1ced
 */

undefined4 * __stdcall16far
FUN_1000_1c8c(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_19d4(local_a,unaff_SS);
  FUN_1000_1c2a(local_a,unaff_SS,(undefined2 *)*param_1,param_1[1],param_1[2],(undefined2 *)*param_3
                ,param_3[1],param_3[2]);
  FUN_1000_19f2(param_5,param_6,local_a,unaff_SS);
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_6,param_5);
}


