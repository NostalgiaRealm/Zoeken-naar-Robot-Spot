
/* ==== FUN_1000_3c60 @ 1000:3c60 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3c60(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3c60-1000:3ca2
 */

undefined2 __stdcall16far FUN_1000_3c60(undefined2 param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (uVar1 = FUN_1000_43a8(param_3,param_1), -1 < (int)uVar1)) {
    *(uint *)((int)param_3 + 0x136) = uVar1;
    return 1;
  }
  return 0;
}


