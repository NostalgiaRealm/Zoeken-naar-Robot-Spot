
/* ==== FUN_1008_b394 @ 1008:b394 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_b394(undefined4 param_1)
 * body: 1008:b394-1008:b3a7
 */

undefined4 __stdcall16far FUN_1008_b394(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0xd2),*(undefined2 *)((int)param_1 + 0xd0));
}


