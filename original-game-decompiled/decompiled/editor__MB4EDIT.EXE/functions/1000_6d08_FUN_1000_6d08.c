
/* ==== FUN_1000_6d08 @ 1000:6d08 ==== 
 * signature: char __stdcall16far FUN_1000_6d08(int param_1, undefined2 param_2)
 * body: 1000:6d08-1000:6d5a
 */

char __stdcall16far FUN_1000_6d08(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_421c(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar2 = GETSAVEFILENAME(0x1000,param_1 + 0x28);
  }
  else {
    iVar2 = GETOPENFILENAME(0x1000,param_1 + 0x28);
  }
  FUN_1000_4260(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}


