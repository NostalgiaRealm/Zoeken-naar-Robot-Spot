
/* ==== FUN_1010_c494 @ 1010:c494 ==== 
 * signature: undefined __stdcall16far FUN_1010_c494(undefined4 param_1)
 * body: 1010:c494-1010:c4ae;1010:c4b0-1010:c4cc
 */

void __stdcall16far FUN_1010_c494(undefined4 param_1)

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
  FUN_1010_c4ce(param_1);
  return;
}


