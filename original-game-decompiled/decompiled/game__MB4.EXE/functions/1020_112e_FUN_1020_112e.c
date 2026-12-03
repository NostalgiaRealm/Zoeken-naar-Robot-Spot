
/* ==== FUN_1020_112e @ 1020:112e ==== 
 * signature: undefined4 __stdcall16far FUN_1020_112e(uint param_1, undefined2 param_2, undefined2 param_3)
 * body: 1020:112e-1020:1163
 */

undefined4 __stdcall16far FUN_1020_112e(uint param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 in_DX;
  undefined4 uVar1;
  
  FUN_1008_9120((int *)0x10489898);
  DAT_1048_9860 = FUN_1008_8ff4((uint *)0x10489898);
  DAT_1048_9862 = in_DX;
  uVar1 = FUN_1020_1164(param_1,(undefined2 *)CONCAT22(in_DX,DAT_1048_9860),param_2,param_3);
  return uVar1;
}


