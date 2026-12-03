
/* ==== FUN_1008_18fc @ 1008:18fc ==== 
 * signature: undefined __stdcall16far FUN_1008_18fc(undefined4 * param_1, undefined2 param_2)
 * body: 1008:18fc-1008:1927
 */

void __stdcall16far FUN_1008_18fc(undefined4 *param_1,undefined2 param_2)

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


