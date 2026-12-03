
/* ==== FUN_1010_319c @ 1010:319c ==== 
 * signature: bool __stdcall16far FUN_1010_319c(undefined4 * param_1, undefined2 param_2)
 * body: 1010:319c-1010:31c8
 */

bool __stdcall16far FUN_1010_319c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000_08e8((undefined4 *)CONCAT22(param_2,param_1),0);
  if (iVar1 != 0) {
    FUN_1000_0a7c((undefined4 *)CONCAT22(param_2,param_1),0);
  }
  return iVar1 != 0;
}


