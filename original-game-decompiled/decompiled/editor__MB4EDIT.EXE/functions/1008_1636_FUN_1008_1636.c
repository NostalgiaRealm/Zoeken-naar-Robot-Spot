
/* ==== FUN_1008_1636 @ 1008:1636 ==== 
 * signature: undefined __stdcall16far FUN_1008_1636(undefined4 * param_1)
 * body: 1008:1636-1008:1661
 */

void __stdcall16far FUN_1008_1636(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((undefined4 *)param_1 + 0xd) == 0) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x42) != 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)();
  }
  else {
    FUN_1008_1662(param_1);
  }
  return;
}


