
/* ==== FUN_1008_b06c @ 1008:b06c ==== 
 * signature: undefined __stdcall16far FUN_1008_b06c(int param_1, undefined2 param_2)
 * body: 1008:b06c-1008:b0bf
 */

void __stdcall16far FUN_1008_b06c(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_0e00(local_a,unaff_SS);
  if (*(int *)(param_1 + 0x9e) == -0x638e) {
    uVar1 = 0x9c74;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x9e);
  }
  FUN_1000_3a28(local_a,unaff_SS,uVar1);
  FUN_1008_b124(param_1,param_2,(int *)CONCAT22(unaff_SS,local_a),1);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return;
}


