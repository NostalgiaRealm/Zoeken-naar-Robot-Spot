
/* ==== FUN_1008_4d70 @ 1008:4d70 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4d70(undefined4 param_1)
 * body: 1008:4d70-1008:4d81
 */

undefined4 __stdcall16far FUN_1008_4d70(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),*(undefined2 *)((int)param_1 + 0x2c));
}


