
/* ==== FUN_1000_34ea @ 1000:34ea ==== 
 * signature: undefined __stdcall16far FUN_1000_34ea(undefined4 * param_1, undefined2 param_2)
 * body: 1000:34ea-1000:353b
 */

void __stdcall16far FUN_1000_34ea(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)();
  uVar2 = FUN_1008_ab58();
  if (uVar2 != 0) {
    FUN_1000_8124(uVar2,0);
  }
  return;
}


