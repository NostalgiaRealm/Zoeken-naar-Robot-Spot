
/* ==== FUN_1000_99e8 @ 1000:99e8 ==== 
 * signature: undefined __stdcall16far FUN_1000_99e8(undefined4 * param_1, undefined2 param_2)
 * body: 1000:99e8-1000:9a21
 */

void __stdcall16far FUN_1000_99e8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_4c2a(local_2e,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*param_1 + 0x78);
  (*(code *)*puVar1)(0x1008,param_1,param_2,local_2e);
  FUN_1008_4c7e(local_2e,unaff_SS);
  return;
}


