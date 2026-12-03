
/* ==== FUN_1000_353c @ 1000:353c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_353c(undefined4 * param_1, undefined2 param_2)
 * body: 1000:353c-1000:3598
 */

undefined4 __stdcall16far FUN_1000_353c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)*param_1;
  (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  uVar2 = (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  return uVar2;
}


