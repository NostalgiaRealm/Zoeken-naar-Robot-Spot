
/* ==== FUN_1020_4246 @ 1020:4246 ==== 
 * signature: undefined __stdcall16far FUN_1020_4246(int param_1, undefined2 param_2)
 * body: 1020:4246-1020:4283
 */

void __stdcall16far FUN_1020_4246(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_39ee(local_2e,unaff_SS,CONCAT22(param_2,param_1));
  FUN_1010_55e6(*(int *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),
                (undefined4 *)CONCAT22(unaff_SS,local_2e));
  FUN_1008_3a42(local_2e,unaff_SS);
  return;
}


