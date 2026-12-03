
/* ==== FUN_1000_0ba0 @ 1000:0ba0 ==== 
 * signature: undefined __stdcall16far FUN_1000_0ba0(int param_1, undefined2 param_2)
 * body: 1000:0ba0-1000:0be0
 */

void __stdcall16far FUN_1000_0ba0(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != -1) {
    uVar1 = FUN_1008_a4d8();
  }
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 6) = 0;
  if (uVar1 != 0) {
    FUN_1000_5888(uVar1,0);
  }
  return;
}


