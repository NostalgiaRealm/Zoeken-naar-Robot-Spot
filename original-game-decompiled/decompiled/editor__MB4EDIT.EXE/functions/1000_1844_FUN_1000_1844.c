
/* ==== FUN_1000_1844 @ 1000:1844 ==== 
 * signature: undefined __stdcall16far FUN_1000_1844(undefined4 * param_1, undefined2 param_2)
 * body: 1000:1844-1000:1895
 */

void __stdcall16far FUN_1000_1844(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)();
  uVar2 = FUN_1008_74f0();
  if (uVar2 != 0) {
    FUN_1000_6540(uVar2,0);
  }
  return;
}


