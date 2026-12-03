
/* ==== FUN_1008_0998 @ 1008:0998 ==== 
 * signature: undefined __stdcall16far FUN_1008_0998(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0998-1008:09d1
 */

void __stdcall16far FUN_1008_0998(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_39ee(local_2e,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*param_1 + 0x78);
  (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_1,param_2,local_2e);
  FUN_1008_3a42(local_2e,unaff_SS);
  return;
}


