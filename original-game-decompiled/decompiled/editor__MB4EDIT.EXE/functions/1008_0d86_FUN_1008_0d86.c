
/* ==== FUN_1008_0d86 @ 1008:0d86 ==== 
 * signature: undefined __stdcall16far FUN_1008_0d86(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0d86-1008:0dbb
 */

void __stdcall16far FUN_1008_0d86(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xc840;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  uVar1 = FUN_1008_0392(param_1,param_2);
  RELEASEDC(0x1008,uVar1);
  FUN_1008_03d4(param_1,param_2);
  return;
}


