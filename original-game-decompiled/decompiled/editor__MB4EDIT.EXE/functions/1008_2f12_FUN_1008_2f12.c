
/* ==== FUN_1008_2f12 @ 1008:2f12 ==== 
 * signature: undefined __stdcall16far FUN_1008_2f12(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2f12-1008:2f65
 */

void __stdcall16far FUN_1008_2f12(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_0dbc(local_2e,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x88);
  (*(code *)*puVar1)(0x1008,param_1,param_2,0,0,local_2e);
  puVar1 = (undefined2 *)((int)uVar2 + 0x98);
  (*(code *)*puVar1)(0x1008,param_1,param_2,local_2e);
  FUN_1008_0e10(local_2e,unaff_SS);
  return;
}


