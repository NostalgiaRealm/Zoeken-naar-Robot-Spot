
/* ==== FUN_1010_c90c @ 1010:c90c ==== 
 * signature: undefined __stdcall16far FUN_1010_c90c(undefined4 param_1)
 * body: 1010:c90c-1010:c926;1010:c928-1010:c946
 */

void __stdcall16far FUN_1010_c90c(undefined4 param_1)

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
  FUN_1010_9eea(param_1,4);
  return;
}


