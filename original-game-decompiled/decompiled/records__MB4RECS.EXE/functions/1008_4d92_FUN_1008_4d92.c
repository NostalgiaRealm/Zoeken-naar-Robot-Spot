
/* ==== FUN_1008_4d92 @ 1008:4d92 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_4d92(int param_1, undefined2 param_2)
 * body: 1008:4d92-1008:4db8
 */

undefined2 __stdcall16far FUN_1008_4d92(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1008_4d62(param_1,param_2);
    uVar1 = DELETEOBJECT(0x1008,uVar2);
  }
  return uVar1;
}


