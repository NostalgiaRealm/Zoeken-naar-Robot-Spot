
/* ==== FUN_1020_69d4 @ 1020:69d4 ==== 
 * signature: undefined __stdcall16far FUN_1020_69d4(int param_1, undefined2 param_2)
 * body: 1020:69d4-1020:6a11
 */

void __stdcall16far FUN_1020_69d4(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_39a8(local_2e,unaff_SS,CONCAT22(param_2,param_1));
  FUN_1010_7f08(*(int *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),
                (undefined4 *)CONCAT22(unaff_SS,local_2e));
  FUN_1008_39fc(local_2e,unaff_SS);
  return;
}


