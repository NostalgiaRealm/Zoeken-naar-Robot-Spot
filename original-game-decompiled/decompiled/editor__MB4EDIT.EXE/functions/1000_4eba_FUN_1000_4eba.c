
/* ==== FUN_1000_4eba @ 1000:4eba ==== 
 * signature: undefined __stdcall16far FUN_1000_4eba(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:4eba-1000:4f3a
 */

void __stdcall16far
FUN_1000_4eba(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((*(int *)(puVar2 + 1) != 0) && (*(int *)(puVar2 + 1) != -1)) {
    *(undefined2 *)(puVar2 + 5) = 0;
    puVar1 = (undefined2 *)((int)*param_3 + 0x14);
    (*(code *)*puVar1)();
    if ((param_2 != 0) && (*(int *)(puVar2 + 5) == 0)) {
      puVar1 = (undefined2 *)((int)*param_3 + 0x14);
      (*(code *)*puVar1)();
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
  }
  return;
}


