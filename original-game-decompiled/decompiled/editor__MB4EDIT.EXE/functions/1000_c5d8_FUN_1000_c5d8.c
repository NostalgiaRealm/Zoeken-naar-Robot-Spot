
/* ==== FUN_1000_c5d8 @ 1000:c5d8 ==== 
 * signature: undefined __stdcall16near FUN_1000_c5d8(undefined2 param_1)
 * body: 1000:c5d8-1000:c673
 */

void FUN_1000_c5d8(undefined2 param_1)

{
  undefined2 unaff_SS;
  int *in_stack_00000010;
  undefined1 local_4a [32];
  undefined1 local_2a [32];
  int local_a [4];
  
  if (*in_stack_00000010 != 0) {
    _WSPRINTF();
    _WSPRINTF(0x1208,local_4a);
    FUN_1000_19d4(local_a,unaff_SS);
    FUN_1000_d660(local_4a,unaff_SS,local_2a,unaff_SS,param_1,local_a,unaff_SS);
    FUN_1000_ca84();
    FUN_1000_1a68(local_a,unaff_SS);
    FUN_1000_c1aa(in_stack_00000010);
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  }
  return;
}


