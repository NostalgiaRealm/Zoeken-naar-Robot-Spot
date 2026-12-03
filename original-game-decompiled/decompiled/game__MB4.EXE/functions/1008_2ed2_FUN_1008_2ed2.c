
/* ==== FUN_1008_2ed2 @ 1008:2ed2 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2ed2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2ed2-1008:2ef8
 */

undefined2 __stdcall16far FUN_1008_2ed2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1008_2e90(param_1,param_2);
    uVar1 = DELETEDC(0x1008,uVar2);
  }
  return uVar1;
}


