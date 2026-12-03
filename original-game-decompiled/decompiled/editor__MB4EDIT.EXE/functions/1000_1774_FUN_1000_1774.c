
/* ==== FUN_1000_1774 @ 1000:1774 ==== 
 * signature: undefined __stdcall16far FUN_1000_1774(int param_1, undefined2 param_2)
 * body: 1000:1774-1000:17b4
 */

void __stdcall16far FUN_1000_1774(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != -1) {
    uVar1 = FUN_1008_741c();
  }
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 6) = 0;
  if (uVar1 != 0) {
    FUN_1000_6540(uVar1,0);
  }
  return;
}


