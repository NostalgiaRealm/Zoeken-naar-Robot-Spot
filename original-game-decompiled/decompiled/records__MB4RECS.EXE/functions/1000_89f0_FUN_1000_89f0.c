
/* ==== FUN_1000_89f0 @ 1000:89f0 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_89f0(undefined4 param_1)
 * body: 1000:89f0-1000:8a01
 */

undefined4 __stdcall16far FUN_1000_89f0(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x42),*(undefined2 *)((int)param_1 + 0x40));
}


