
/* ==== FUN_1008_1bfa @ 1008:1bfa ==== 
 * signature: undefined __stdcall16near FUN_1008_1bfa(undefined2 param_1)
 * body: 1008:1bfa-1008:1c95
 */

void FUN_1008_1bfa(undefined2 param_1)

{
  undefined2 unaff_SS;
  int *in_stack_00000010;
  undefined1 local_4a [32];
  undefined1 local_2a [32];
  int local_a [4];
  
  if (*in_stack_00000010 != 0) {
    _WSPRINTF();
    _WSPRINTF(0x1590,local_4a);
    FUN_1000_367a(local_a,unaff_SS);
    FUN_1008_2b02(local_4a,unaff_SS,local_2a,unaff_SS,param_1,local_a,unaff_SS);
    FUN_1008_20a6();
    FUN_1000_370e(local_a,unaff_SS);
    FUN_1008_180a(in_stack_00000010);
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  }
  return;
}


