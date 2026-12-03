
/* ==== FUN_1008_b23c @ 1008:b23c ==== 
 * signature: undefined __stdcall16far FUN_1008_b23c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b23c-1008:b282
 */

void __stdcall16far FUN_1008_b23c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  puVar2 = (undefined4 *)(*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*puVar2 + 0x4c);
  (*(code *)*puVar1)();
  FUN_1008_608e(puVar2);
  return;
}


