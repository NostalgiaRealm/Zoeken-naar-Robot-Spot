
/* ==== FUN_1000_52da @ 1000:52da ==== 
 * signature: undefined __stdcall16far FUN_1000_52da(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1000:52da-1000:5306
 */

void __stdcall16far
FUN_1000_52da(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 != 0 || param_3 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1000_5236(param_3,param_4), iVar1 != 0)) {
    return;
  }
  FUN_1000_3ecc(param_1,param_2);
  return;
}


