
/* ==== FUN_1020_69b6 @ 1020:69b6 ==== 
 * signature: undefined __stdcall16far FUN_1020_69b6(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1020:69b6-1020:69cd
 */

void __stdcall16far FUN_1020_69b6(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x1c) = param_2;
  *(undefined2 *)((int)param_1 + 0x1e) = param_3;
  return;
}


