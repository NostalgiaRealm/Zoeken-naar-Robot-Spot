
/* ==== FUN_1010_9f02 @ 1010:9f02 ==== 
 * signature: undefined __stdcall16far FUN_1010_9f02(undefined4 param_1)
 * body: 1010:9f02-1010:9f1c;1010:9f1e-1010:9f3c
 */

void __stdcall16far FUN_1010_9f02(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x174) != 0) {
    *(undefined2 *)((int)param_1 + 0x176) = 1;
    return;
  }
  uVar1 = SETFOCUS();
  FUN_1000_3f12(uVar1);
  FUN_1010_75ce(param_1,3);
  return;
}


