
/* ==== FUN_1008_2f40 @ 1008:2f40 ==== 
 * signature: undefined __stdcall16far FUN_1008_2f40(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2f40-1008:2f7d
 */

void __stdcall16far FUN_1008_2f40(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 **)param_1 = (undefined2 *)&DAT_1048_9726;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  if (*(int *)(param_1 + 1) != 0) {
    uVar1 = FUN_1008_2ed6(param_1,param_2);
    DELETEDC((undefined2 *)&DAT_1048_1008,uVar1);
  }
  *(undefined2 *)param_1 = 0x1a74;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  return;
}


