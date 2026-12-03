
/* ==== FUN_1010_41c8 @ 1010:41c8 ==== 
 * signature: undefined __stdcall16far FUN_1010_41c8(int param_1, undefined2 param_2, int param_3)
 * body: 1010:41c8-1010:4204
 */

void __stdcall16far FUN_1010_41c8(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  
  if (DAT_1048_05a4 != 0) {
    DAT_1048_05a4 = 0;
    iVar1 = FUN_1010_0fce(CONCAT22(*(undefined2 *)(param_1 + 0x5c),*(undefined2 *)(param_1 + 0x5a)))
    ;
    if (iVar1 != 0) {
      param_3 = 3;
    }
  }
  FUN_1000_c348(param_1,param_2,param_3);
  return;
}


