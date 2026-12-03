
/* ==== FUN_1000_6458 @ 1000:6458 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6458(int param_1, undefined2 param_2)
 * body: 1000:6458-1000:647e
 */

undefined2 __stdcall16far FUN_1000_6458(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1000_63f8(param_1,param_2);
    uVar1 = DESTROYMENU(0x1000,uVar2);
  }
  return uVar1;
}


