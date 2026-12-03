
/* ==== FUN_1010_69c6 @ 1010:69c6 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_69c6(int param_1, undefined2 param_2)
 * body: 1010:69c6-1010:6a05
 */

undefined2 __stdcall16far FUN_1010_69c6(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined2 *)(param_1 + 0x86) = 0xffff;
    uVar1 = FUN_1010_8834(CONCAT22(param_2,param_1),32000);
    *(int *)(param_1 + 0x88) = uVar1 + 1;
    *(undefined2 *)(param_1 + 0x86) = 0xffff;
  }
  return *(undefined2 *)(param_1 + 0x88);
}


