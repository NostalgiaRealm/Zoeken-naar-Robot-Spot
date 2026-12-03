
/* ==== FUN_1020_033a @ 1020:033a ==== 
 * signature: undefined4 __stdcall16far FUN_1020_033a(int param_1, undefined2 param_2)
 * body: 1020:033a-1020:0352
 */

undefined4 __stdcall16far FUN_1020_033a(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_1000_4d1e(param_1,param_2);
  uVar2 = FUN_1010_86d0((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return uVar2;
}


