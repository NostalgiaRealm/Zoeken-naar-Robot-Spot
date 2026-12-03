
/* ==== FUN_1008_4bf4 @ 1008:4bf4 ==== 
 * signature: undefined __stdcall16far FUN_1008_4bf4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4bf4-1008:4c29
 */

void __stdcall16far FUN_1008_4bf4(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xe412;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  uVar1 = FUN_1008_40c8(param_1,param_2);
  RELEASEDC(0x1008,uVar1);
  FUN_1008_410a(param_1,param_2);
  return;
}


