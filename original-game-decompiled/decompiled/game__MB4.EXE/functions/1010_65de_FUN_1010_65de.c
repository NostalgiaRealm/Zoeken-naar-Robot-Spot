
/* ==== FUN_1010_65de @ 1010:65de ==== 
 * signature: undefined __stdcall16far FUN_1010_65de(int param_1, undefined2 param_2, int param_3)
 * body: 1010:65de-1010:661a
 */

void __stdcall16far FUN_1010_65de(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  
  if (DAT_1048_05d4 != 0) {
    DAT_1048_05d4 = 0;
    iVar1 = FUN_1010_0fce(CONCAT22(*(undefined2 *)(param_1 + 0x5c),*(undefined2 *)(param_1 + 0x5a)))
    ;
    if (iVar1 != 0) {
      param_3 = 3;
    }
  }
  FUN_1000_c05e(param_1,param_2,param_3);
  return;
}


