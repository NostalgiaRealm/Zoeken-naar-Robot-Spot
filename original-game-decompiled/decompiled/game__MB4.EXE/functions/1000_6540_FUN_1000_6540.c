
/* ==== FUN_1000_6540 @ 1000:6540 ==== 
 * signature: undefined __stdcall16far FUN_1000_6540(undefined2 * param_1, undefined2 param_2)
 * body: 1000:6540-1000:6584
 */

void __stdcall16far FUN_1000_6540(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xc170;
  param_1[1] = 0x1020;
  if (param_1[9] != 0 || param_1[8] != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0x1c);
    (*(code *)*puVar1)();
  }
  *param_1 = 0x1a74;
  param_1[1] = 0x1010;
  return;
}


