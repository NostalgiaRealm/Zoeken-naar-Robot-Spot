
/* ==== FUN_1008_6e1a @ 1008:6e1a ==== 
 * signature: undefined __stdcall16far FUN_1008_6e1a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6e1a-1008:6e6d
 */

void __stdcall16far FUN_1008_6e1a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_4c2a(local_2e,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x88);
  (*(code *)*puVar1)(0x1008,param_1,param_2,0,0,local_2e);
  puVar1 = (undefined2 *)((int)uVar2 + 0x98);
  (*(code *)*puVar1)(0x1008,param_1,param_2,local_2e);
  FUN_1008_4c7e(local_2e,unaff_SS);
  return;
}


