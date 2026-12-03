
/* ==== FUN_1000_9804 @ 1000:9804 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_9804(undefined4 param_1)
 * body: 1000:9804-1000:9815
 */

undefined4 __stdcall16far FUN_1000_9804(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x42),*(undefined2 *)((int)param_1 + 0x40));
}


