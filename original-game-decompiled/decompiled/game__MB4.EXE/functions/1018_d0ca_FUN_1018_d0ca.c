
/* ==== FUN_1018_d0ca @ 1018:d0ca ==== 
 * signature: ulong __stdcall16far FUN_1018_d0ca(undefined4 * param_1, undefined2 param_2)
 * body: 1018:d0ca-1018:d10f
 */

ulong __stdcall16far FUN_1018_d0ca(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  ulong uVar2;
  
  FUN_1020_0e8e((int)param_1,param_2,1,2);
  FUN_1020_0eaa((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1000_c552(param_1 + 0xb,param_2);
  uVar1 = SETFOCUS(0x1000);
  uVar2 = FUN_1000_3f12(uVar1);
  return uVar2 & 0xffff0000;
}


