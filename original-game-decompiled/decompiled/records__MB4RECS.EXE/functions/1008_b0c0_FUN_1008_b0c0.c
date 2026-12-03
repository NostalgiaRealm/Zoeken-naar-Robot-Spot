
/* ==== FUN_1008_b0c0 @ 1008:b0c0 ==== 
 * signature: undefined __stdcall16far FUN_1008_b0c0(int param_1, undefined2 param_2)
 * body: 1008:b0c0-1008:b104
 */

void __stdcall16far FUN_1008_b0c0(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_0e00(local_a,unaff_SS);
  FUN_1000_3a28(local_a,unaff_SS,*(undefined2 *)(param_1 + 0xa0));
  FUN_1008_b124(param_1,param_2,(int *)CONCAT22(unaff_SS,local_a),2);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return;
}


