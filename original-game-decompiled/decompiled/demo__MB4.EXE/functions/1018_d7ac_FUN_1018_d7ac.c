
/* ==== FUN_1018_d7ac @ 1018:d7ac ==== 
 * signature: undefined4 __stdcall16far FUN_1018_d7ac(uint param_1, undefined2 param_2, undefined2 param_3)
 * body: 1018:d7ac-1018:d7e1
 */

undefined4 __stdcall16far FUN_1018_d7ac(uint param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 in_DX;
  undefined4 uVar1;
  
  FUN_1008_918a((int *)0x10489868);
  DAT_1048_9830 = FUN_1008_905e((uint *)0x10489868);
  DAT_1048_9832 = in_DX;
  uVar1 = FUN_1018_d7e2(param_1,(undefined2 *)CONCAT22(in_DX,DAT_1048_9830),param_2,param_3);
  return uVar1;
}


