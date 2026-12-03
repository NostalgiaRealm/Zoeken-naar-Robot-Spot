
/* ==== FUN_1008_03d4 @ 1008:03d4 ==== 
 * signature: undefined __stdcall16far FUN_1008_03d4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:03d4-1008:0411
 */

void __stdcall16far FUN_1008_03d4(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xc748;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  if (*(int *)(param_1 + 1) != 0) {
    uVar1 = FUN_1008_0392(param_1,param_2);
    DELETEDC(0x1008,uVar1);
  }
  *(undefined2 *)param_1 = 0x7f8;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  return;
}


