
/* ==== FUN_1008_3982 @ 1008:3982 ==== 
 * signature: undefined __stdcall16far FUN_1008_3982(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3982-1008:39b7
 */

void __stdcall16far FUN_1008_3982(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0x97a2;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  uVar1 = FUN_1008_2ed6(param_1,param_2);
  RELEASEDC((undefined2 *)&DAT_1048_1008,uVar1);
  FUN_1008_2f40(param_1,param_2);
  return;
}


