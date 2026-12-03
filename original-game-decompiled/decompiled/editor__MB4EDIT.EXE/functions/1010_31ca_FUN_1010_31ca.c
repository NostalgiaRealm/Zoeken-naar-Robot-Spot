
/* ==== FUN_1010_31ca @ 1010:31ca ==== 
 * signature: undefined __stdcall16far FUN_1010_31ca(int param_1, undefined2 param_2)
 * body: 1010:31ca-1010:3205
 */

void __stdcall16far FUN_1010_31ca(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 0xbaa) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0xbac) + 0x34);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0xbaa) = 0;
  }
  return;
}


