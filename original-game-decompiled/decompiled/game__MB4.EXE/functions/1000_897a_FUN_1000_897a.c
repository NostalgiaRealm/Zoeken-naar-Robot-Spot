
/* ==== FUN_1000_897a @ 1000:897a ==== 
 * signature: char __stdcall16far FUN_1000_897a(int param_1, undefined2 param_2)
 * body: 1000:897a-1000:89cc
 */

char __stdcall16far FUN_1000_897a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_5d9a(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar2 = GETSAVEFILENAME(0x1000,param_1 + 0x28);
  }
  else {
    iVar2 = GETOPENFILENAME(0x1000,param_1 + 0x28);
  }
  FUN_1000_5dde(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}


