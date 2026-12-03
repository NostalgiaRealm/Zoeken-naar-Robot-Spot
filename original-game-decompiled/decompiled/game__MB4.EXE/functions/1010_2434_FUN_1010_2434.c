
/* ==== FUN_1010_2434 @ 1010:2434 ==== 
 * signature: undefined __stdcall16far FUN_1010_2434(undefined4 * param_1, undefined2 param_2)
 * body: 1010:2434-1010:245f
 */

void __stdcall16far FUN_1010_2434(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1010_677e((undefined4 *)CONCAT22(param_2,param_1),1);
  if (iVar1 != 0) {
    *(undefined2 *)(param_1 + 0x2d) = 0x9c6a;
    FUN_1010_6b9e((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


