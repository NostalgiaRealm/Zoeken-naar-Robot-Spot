
/* ==== FUN_1008_3b10 @ 1008:3b10 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_3b10(int param_1, undefined2 param_2)
 * body: 1008:3b10-1008:3b36
 */

undefined2 __stdcall16far FUN_1008_3b10(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1008_3ae0(param_1,param_2);
    uVar1 = DELETEOBJECT(0x1008,uVar2);
  }
  return uVar1;
}


