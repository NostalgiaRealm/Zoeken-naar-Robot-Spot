
/* ==== FUN_1020_10f8 @ 1020:10f8 ==== 
 * signature: undefined1 * __stdcall16far FUN_1020_10f8(uint param_1, undefined1 * param_2, undefined2 param_3)
 * body: 1020:10f8-1020:112d
 */

undefined1 * __stdcall16far FUN_1020_10f8(uint param_1,undefined1 *param_2,undefined2 param_3)

{
  undefined2 in_DX;
  undefined1 *puVar1;
  
  FUN_1008_9120((int *)0x10489898);
  DAT_1048_9860 = FUN_1008_8ff4((uint *)0x10489898);
  DAT_1048_9862 = in_DX;
  puVar1 = FUN_1000_15ac(param_1,(int)DAT_1048_9860,in_DX,param_2,param_3);
  return puVar1;
}


