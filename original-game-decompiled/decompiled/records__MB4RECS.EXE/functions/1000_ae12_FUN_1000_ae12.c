
/* ==== FUN_1000_ae12 @ 1000:ae12 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_ae12(undefined4 * param_1, undefined2 param_2)
 * body: 1000:ae12-1000:ae3c
 */

undefined2 __stdcall16far FUN_1000_ae12(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  (*(code *)*puVar1)();
  return 1;
}


