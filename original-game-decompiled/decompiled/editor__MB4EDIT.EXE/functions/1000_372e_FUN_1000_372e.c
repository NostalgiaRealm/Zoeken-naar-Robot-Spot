
/* ==== FUN_1000_372e @ 1000:372e ==== 
 * signature: undefined __stdcall16far FUN_1000_372e(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1000:372e-1000:375a
 */

void __stdcall16far
FUN_1000_372e(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 != 0 || param_3 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1000_36b8(param_3,param_4), iVar1 != 0)) {
    return;
  }
  FUN_1000_2226(param_1,param_2);
  return;
}


