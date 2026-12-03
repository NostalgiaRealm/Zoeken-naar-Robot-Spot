
/* ==== FUN_1018_c9b8 @ 1018:c9b8 ==== 
 * signature: undefined4 __stdcall16far FUN_1018_c9b8(int param_1, undefined2 param_2)
 * body: 1018:c9b8-1018:c9d0
 */

undefined4 __stdcall16far FUN_1018_c9b8(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_1000_4d30(param_1,param_2);
  uVar2 = FUN_1010_5dae((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return uVar2;
}


