
/* ==== FUN_1008_2d3a @ 1008:2d3a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2d3a(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:2d3a-1008:2d5c
 */

undefined2 __stdcall16far FUN_1008_2d3a(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(int *)(iVar1 + 0x1c) == 0 && *(int *)(iVar1 + 0x1a) == 0) {
    *(undefined2 *)(iVar1 + 0x1a) = 0x1113;
    *(undefined2 *)(iVar1 + 0x1c) = 0x1000;
  }
  return 1;
}


