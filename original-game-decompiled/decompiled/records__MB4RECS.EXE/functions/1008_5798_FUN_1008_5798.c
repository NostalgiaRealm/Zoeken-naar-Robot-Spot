
/* ==== FUN_1008_5798 @ 1008:5798 ==== 
 * signature: undefined __stdcall16far FUN_1008_5798(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5798-1008:57c3
 */

void __stdcall16far FUN_1008_5798(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x60);
  iVar2 = (*(code *)*puVar1)();
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)();
  }
  return;
}


