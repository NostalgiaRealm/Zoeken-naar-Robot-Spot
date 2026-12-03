
/* ==== FUN_1010_4e3e @ 1010:4e3e ==== 
 * signature: undefined __stdcall16far FUN_1010_4e3e(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1010:4e3e-1010:4ed0
 */

void __stdcall16far FUN_1010_4e3e(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a [4];
  
  *(undefined2 *)(param_1 + 0x106) = param_3;
  FUN_1000_367a(local_a,unaff_SS);
  FUN_1000_367a(local_12,unaff_SS);
  if (*(int *)(param_1 + 0x106) == -0x6356) {
    uVar1 = 0x9cac;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x106);
  }
  FUN_1000_6276(local_a,unaff_SS,uVar1);
  FUN_1000_6276(local_12,unaff_SS,*(undefined2 *)(param_1 + 0x104));
  FUN_1010_4206(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_a),1);
  FUN_1010_4206(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_12),2);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  return;
}


