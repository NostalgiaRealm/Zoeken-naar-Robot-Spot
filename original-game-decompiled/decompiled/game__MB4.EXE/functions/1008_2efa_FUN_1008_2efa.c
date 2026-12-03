
/* ==== FUN_1008_2efa @ 1008:2efa ==== 
 * signature: undefined __stdcall16far FUN_1008_2efa(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2efa-1008:2f37
 */

void __stdcall16far FUN_1008_2efa(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xbf26;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  if (*(int *)(param_1 + 1) != 0) {
    uVar1 = FUN_1008_2e90(param_1,param_2);
    DELETEDC(0x1008,uVar1);
  }
  *(undefined2 *)param_1 = 0x1a74;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  return;
}


