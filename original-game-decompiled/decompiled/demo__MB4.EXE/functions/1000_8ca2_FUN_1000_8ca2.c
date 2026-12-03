
/* ==== FUN_1000_8ca2 @ 1000:8ca2 ==== 
 * signature: char __stdcall16far FUN_1000_8ca2(int param_1, undefined2 param_2)
 * body: 1000:8ca2-1000:8cf3
 */

char __stdcall16far FUN_1000_8ca2(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_5dac(param_1,param_2);
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x28) + 4) = uVar1;
  iVar2 = PRINTDLG(0x1000,*(undefined2 *)(param_1 + 0x28));
  FUN_1000_5df0(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}


