
/* ==== FUN_1010_2524 @ 1010:2524 ==== 
 * signature: undefined __stdcall16far FUN_1010_2524(undefined4 * param_1, undefined2 param_2)
 * body: 1010:2524-1010:2558
 */

void __stdcall16far FUN_1010_2524(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1010_677e((undefined4 *)CONCAT22(param_2,param_1),1);
  if (iVar1 != 0) {
    *(undefined2 *)((int)param_1 + 0x10e) = 0;
    FUN_1010_69c0((undefined4 *)CONCAT22(param_2,param_1));
    FUN_1010_6b9e((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


