
/* ==== FUN_1010_3a4e @ 1010:3a4e ==== 
 * signature: undefined __stdcall16far FUN_1010_3a4e(undefined4 * param_1, undefined2 param_2)
 * body: 1010:3a4e-1010:3a8c
 */

void __stdcall16far FUN_1010_3a4e(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  FUN_1000_37b6(param_1,param_2,0);
  uVar1 = GETPARENT(0x1000,*(undefined2 *)(param_1 + 5));
  FUN_1000_226c(uVar1);
  POSTMESSAGE(0x1000,0,0,2,0x111);
  return;
}


