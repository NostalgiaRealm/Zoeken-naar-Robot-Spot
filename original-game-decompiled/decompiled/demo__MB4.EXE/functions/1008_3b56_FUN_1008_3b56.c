
/* ==== FUN_1008_3b56 @ 1008:3b56 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_3b56(int param_1, undefined2 param_2)
 * body: 1008:3b56-1008:3b7c
 */

undefined2 __stdcall16far FUN_1008_3b56(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1008_3b26(param_1,param_2);
    uVar1 = DELETEOBJECT((undefined2 *)&DAT_1048_1008,uVar2);
  }
  return uVar1;
}


