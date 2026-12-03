
/* ==== FUN_1000_61fc @ 1000:61fc ==== 
 * signature: char __stdcall16far FUN_1000_61fc(int param_1, undefined2 param_2)
 * body: 1000:61fc-1000:624d
 */

char __stdcall16far FUN_1000_61fc(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_355e(param_1,param_2);
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x28) + 4) = uVar1;
  iVar2 = PRINTDLG(0x1000,*(undefined2 *)(param_1 + 0x28));
  FUN_1000_35a2(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}


