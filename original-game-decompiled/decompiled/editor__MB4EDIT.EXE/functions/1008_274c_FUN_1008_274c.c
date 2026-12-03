
/* ==== FUN_1008_274c @ 1008:274c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_274c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:274c-1008:27a2
 */

undefined2 __stdcall16far FUN_1008_274c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  lVar3 = (*(code *)*puVar1)();
  do {
    if (lVar3 == 0) {
      return 1;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar4 = (undefined4 *)(*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*puVar4 + 0x60);
    iVar2 = (*(code *)*puVar1)();
  } while (iVar2 != 0);
  return 0;
}


