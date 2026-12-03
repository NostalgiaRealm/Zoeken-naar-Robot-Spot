
/* ==== FUN_1000_646a @ 1000:646a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_646a(int param_1, undefined2 param_2)
 * body: 1000:646a-1000:6490
 */

undefined2 __stdcall16far FUN_1000_646a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1000_640a(param_1,param_2);
    uVar1 = DESTROYMENU(0x1000,uVar2);
  }
  return uVar1;
}


