
/* ==== FUN_1000_6552 @ 1000:6552 ==== 
 * signature: undefined __stdcall16far FUN_1000_6552(undefined2 * param_1, undefined2 param_2)
 * body: 1000:6552-1000:6596
 */

void __stdcall16far FUN_1000_6552(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = (undefined2 *)&DAT_1048_996c;
  param_1[1] = 0x1020;
  if (param_1[9] != 0 || param_1[8] != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0x1c);
    (*(code *)*puVar1)();
  }
  *param_1 = 0x1a74;
  param_1[1] = 0x1010;
  return;
}


