
/* ==== FUN_1000_341a @ 1000:341a ==== 
 * signature: undefined __stdcall16far FUN_1000_341a(int param_1, undefined2 param_2)
 * body: 1000:341a-1000:345a
 */

void __stdcall16far FUN_1000_341a(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != -1) {
    uVar1 = FUN_1008_a9c8();
  }
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 6) = 0;
  if (uVar1 != 0) {
    FUN_1000_8124(uVar1,0);
  }
  return;
}


