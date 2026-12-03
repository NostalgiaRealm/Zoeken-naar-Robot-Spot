
/* ==== FUN_1008_410a @ 1008:410a ==== 
 * signature: undefined __stdcall16far FUN_1008_410a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:410a-1008:4147
 */

void __stdcall16far FUN_1008_410a(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xe31a;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  if (*(int *)(param_1 + 1) != 0) {
    uVar1 = FUN_1008_40c8(param_1,param_2);
    DELETEDC(0x1008,uVar1);
  }
  *(undefined2 *)param_1 = 0xc2fe;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  return;
}


