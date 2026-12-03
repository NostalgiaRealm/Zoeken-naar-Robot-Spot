
/* ==== FUN_1000_3d04 @ 1000:3d04 ==== 
 * signature: undefined __stdcall16far FUN_1000_3d04(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3d04-1000:3d48
 */

void __stdcall16far FUN_1000_3d04(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xe564;
  param_1[1] = 0x1008;
  if (param_1[9] != 0 || param_1[8] != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0x1c);
    (*(code *)*puVar1)();
  }
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}


