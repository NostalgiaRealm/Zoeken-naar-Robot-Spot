
/* ==== FUN_1018_a748 @ 1018:a748 ==== 
 * signature: ulong __stdcall16far FUN_1018_a748(undefined4 * param_1, undefined2 param_2)
 * body: 1018:a748-1018:a78d
 */

ulong __stdcall16far FUN_1018_a748(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  ulong uVar2;
  
  FUN_1018_d50c((int)param_1,param_2,1,2);
  FUN_1018_d528((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1000_c83c(param_1 + 0xb,param_2);
  uVar1 = SETFOCUS(0x1000);
  uVar2 = FUN_1000_3f12(uVar1);
  return uVar2 & 0xffff0000;
}


