
/* ==== FUN_1008_670c @ 1008:670c ==== 
 * signature: undefined __stdcall16far FUN_1008_670c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:670c-1008:675b
 */

void __stdcall16far FUN_1008_670c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  lVar2 = (*(code *)*puVar1)();
  while (lVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar3 = (undefined4 *)(*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*puVar3 + 0x70);
    (*(code *)*puVar1)();
  }
  return;
}


