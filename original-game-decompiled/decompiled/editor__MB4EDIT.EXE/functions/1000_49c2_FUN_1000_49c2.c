
/* ==== FUN_1000_49c2 @ 1000:49c2 ==== 
 * signature: undefined __stdcall16far FUN_1000_49c2(undefined2 * param_1, undefined2 param_2)
 * body: 1000:49c2-1000:4a06
 */

void __stdcall16far FUN_1000_49c2(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xc9a6;
  param_1[1] = 0x1010;
  if (param_1[9] != 0 || param_1[8] != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0x1c);
    (*(code *)*puVar1)();
  }
  *param_1 = 0x7f8;
  param_1[1] = 0x1010;
  return;
}


