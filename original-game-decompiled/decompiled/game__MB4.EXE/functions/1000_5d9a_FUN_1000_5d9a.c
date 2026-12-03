
/* ==== FUN_1000_5d9a @ 1000:5d9a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5d9a(int param_1, undefined2 param_2)
 * body: 1000:5d9a-1000:5ddc
 */

undefined2 __stdcall16far FUN_1000_5d9a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1008_1efe(DAT_1048_80a0,DAT_1048_80a2);
  uVar1 = FUN_1008_1e86(*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x26));
  FUN_1000_40c4(param_1,param_2);
  return uVar1;
}


