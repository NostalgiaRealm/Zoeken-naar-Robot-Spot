
/* ==== FUN_1000_3b66 @ 1000:3b66 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3b66(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3b66-1000:3bad
 */

undefined2 __stdcall16far FUN_1000_3b66(undefined2 param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (uVar1 = FUN_1000_43a8(param_3,param_1), uVar1 != 0xffff)) {
    *(uint *)((int)param_3 + 0x138) = uVar1;
    return 1;
  }
  return 0;
}


