
/* ==== FUN_1010_c8d0 @ 1010:c8d0 ==== 
 * signature: undefined __stdcall16far FUN_1010_c8d0(undefined4 param_1)
 * body: 1010:c8d0-1010:c8ea;1010:c8ec-1010:c90a
 */

void __stdcall16far FUN_1010_c8d0(undefined4 param_1)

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
  FUN_1010_9eea(param_1,3);
  return;
}


