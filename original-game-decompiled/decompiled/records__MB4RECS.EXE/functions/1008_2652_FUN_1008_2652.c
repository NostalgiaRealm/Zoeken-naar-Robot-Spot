
/* ==== FUN_1008_2652 @ 1008:2652 ==== 
 * signature: undefined __stdcall16far FUN_1008_2652(int param_1, undefined2 param_2)
 * body: 1008:2652-1008:26b8
 */

void __stdcall16far FUN_1008_2652(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x50) + 0x34);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x98) + 8) = *(undefined2 *)(param_1 + 0x88);
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x36) + 0xac);
  (*(code *)*puVar1)();
  return;
}


