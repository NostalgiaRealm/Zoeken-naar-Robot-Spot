
/* ==== FUN_1010_9f7a @ 1010:9f7a ==== 
 * signature: undefined __stdcall16far FUN_1010_9f7a(undefined4 param_1)
 * body: 1010:9f7a-1010:9f94;1010:9f96-1010:9fb4
 */

void __stdcall16far FUN_1010_9f7a(undefined4 param_1)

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
  FUN_1010_75ce(param_1,5);
  return;
}


