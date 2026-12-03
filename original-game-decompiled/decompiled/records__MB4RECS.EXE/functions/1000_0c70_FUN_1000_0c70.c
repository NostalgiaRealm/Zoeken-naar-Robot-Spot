
/* ==== FUN_1000_0c70 @ 1000:0c70 ==== 
 * signature: undefined __stdcall16far FUN_1000_0c70(undefined4 * param_1, undefined2 param_2)
 * body: 1000:0c70-1000:0cc1
 */

void __stdcall16far FUN_1000_0c70(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)();
  uVar2 = FUN_1008_a5ac();
  if (uVar2 != 0) {
    FUN_1000_5888(uVar2,0);
  }
  return;
}


