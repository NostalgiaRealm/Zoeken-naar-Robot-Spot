
/* ==== FUN_1008_3972 @ 1008:3972 ==== 
 * signature: undefined __stdcall16far FUN_1008_3972(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3972-1008:39a7
 */

void __stdcall16far FUN_1008_3972(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xc01e;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  uVar1 = FUN_1008_2e90(param_1,param_2);
  RELEASEDC(0x1008,uVar1);
  FUN_1008_2efa(param_1,param_2);
  return;
}


