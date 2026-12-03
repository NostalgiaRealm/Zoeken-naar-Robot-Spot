
/* ==== FUN_1010_1e2c @ 1010:1e2c ==== 
 * signature: undefined __stdcall16far FUN_1010_1e2c(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:1e2c-1010:1e5e;1010:1e60-1010:1e76
 */

void __stdcall16far
FUN_1010_1e2c(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
  puVar1 = (undefined2 *)((int)*param_3 + 4);
  (*(code *)*puVar1)();
  return;
}


