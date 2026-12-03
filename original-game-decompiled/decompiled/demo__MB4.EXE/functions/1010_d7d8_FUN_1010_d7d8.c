
/* ==== FUN_1010_d7d8 @ 1010:d7d8 ==== 
 * signature: undefined __stdcall16far FUN_1010_d7d8(int param_1, undefined2 param_2)
 * body: 1010:d7d8-1010:d80b
 */

void __stdcall16far FUN_1010_d7d8(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1018_c83c(param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 0x68);
    (*(code *)*puVar1)(0x1018,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),1,2,0)
    ;
  }
  return;
}


