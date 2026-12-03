
/* ==== FUN_1000_48da @ 1000:48da ==== 
 * signature: undefined2 __stdcall16far FUN_1000_48da(int param_1, undefined2 param_2)
 * body: 1000:48da-1000:4900
 */

undefined2 __stdcall16far FUN_1000_48da(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1000_487a(param_1,param_2);
    uVar1 = DESTROYMENU(0x1000,uVar2);
  }
  return uVar1;
}


