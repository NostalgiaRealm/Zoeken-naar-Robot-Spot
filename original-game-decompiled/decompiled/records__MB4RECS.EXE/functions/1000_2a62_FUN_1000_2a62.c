
/* ==== FUN_1000_2a62 @ 1000:2a62 ==== 
 * signature: undefined __stdcall16far FUN_1000_2a62(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1000:2a62-1000:2a8e
 */

void __stdcall16far
FUN_1000_2a62(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 != 0 || param_3 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1000_29be(param_3,param_4), iVar1 != 0)) {
    return;
  }
  FUN_1000_152c(param_1,param_2);
  return;
}


