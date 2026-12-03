
/* ==== FUN_1000_8346 @ 1000:8346 ==== 
 * signature: undefined __stdcall16far FUN_1000_8346(undefined4 * param_1, int param_2)
 * body: 1000:8346-1000:8395
 */

void __stdcall16far FUN_1000_8346(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    puVar2 = (undefined4 *)(*(code *)*puVar1)();
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar2 + 100);
      param_2 = (*(code *)*puVar1)();
    }
    if (param_2 == 0) {
      param_2 = *(int *)((undefined4 *)param_1 + 8);
    }
  }
  SETMENU(unaff_CS,param_2);
  return;
}


