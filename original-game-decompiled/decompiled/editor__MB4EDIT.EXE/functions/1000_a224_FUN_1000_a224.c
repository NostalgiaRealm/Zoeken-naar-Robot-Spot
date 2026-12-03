
/* ==== FUN_1000_a224 @ 1000:a224 ==== 
 * signature: undefined __stdcall16far FUN_1000_a224(int param_1, undefined2 param_2, int param_3)
 * body: 1000:a224-1000:a271
 */

void __stdcall16far FUN_1000_a224(int param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  
  if ((param_3 != 0) && (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x36) != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x36) + 0x30);
    (*(code *)*puVar1)();
  }
  FUN_1000_3462(CONCAT22(param_2,param_1),(int *)0x0,0,
                (int *)CONCAT22(param_2,(int *)(param_1 + 0x2e)),2,0xe900,0xffff,0);
  return;
}


