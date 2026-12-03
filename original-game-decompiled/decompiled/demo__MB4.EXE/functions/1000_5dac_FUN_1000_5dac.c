
/* ==== FUN_1000_5dac @ 1000:5dac ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5dac(int param_1, undefined2 param_2)
 * body: 1000:5dac-1000:5dee
 */

undefined2 __stdcall16far FUN_1000_5dac(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1008_1f44(DAT_1048_8070,DAT_1048_8072);
  uVar1 = FUN_1008_1ecc(*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x26));
  FUN_1000_40c4(param_1,param_2);
  return uVar1;
}


