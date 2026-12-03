
/* ==== FUN_1000_c83c @ 1000:c83c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_c83c(undefined4 * param_1, undefined2 param_2)
 * body: 1000:c83c-1000:c869
 */

undefined2 __stdcall16far FUN_1000_c83c(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = GETDLGITEM();
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000_c7e4((undefined4 *)CONCAT22(param_2,param_1),uVar1);
  }
  return uVar2;
}


