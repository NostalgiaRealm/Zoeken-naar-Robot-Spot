
/* ==== FUN_1008_5022 @ 1008:5022 ==== 
 * signature: undefined __stdcall16far FUN_1008_5022(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:5022-1008:5039
 */

void __stdcall16far FUN_1008_5022(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 0x24) = param_1;
  *(undefined2 *)((int)param_3 + 0x26) = param_2;
  return;
}


