
/* ==== FUN_1000_a72e @ 1000:a72e ==== 
 * signature: bool __stdcall16far FUN_1000_a72e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:a72e-1000:a755
 */

bool __stdcall16far
FUN_1000_a72e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LOADACCELERATORS(unaff_CS,param_3,param_4);
  *(int *)(param_1 + 0x22) = iVar1;
  return (bool)('\x01' - (iVar1 == 0));
}


