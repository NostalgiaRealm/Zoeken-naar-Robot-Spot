
/* ==== FUN_1008_241e @ 1008:241e ==== 
 * signature: undefined __stdcall16far FUN_1008_241e(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:241e-1008:2435
 */

void __stdcall16far FUN_1008_241e(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 0x24) = param_1;
  *(undefined2 *)((int)param_3 + 0x26) = param_2;
  return;
}


