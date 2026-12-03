
/* ==== FUN_1010_9a92 @ 1010:9a92 ==== 
 * signature: undefined __stdcall16far FUN_1010_9a92(int param_1, undefined2 param_2)
 * body: 1010:9a92-1010:9ac5
 */

void __stdcall16far FUN_1010_9a92(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1018_c83c(param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 0x68);
    (*(code *)*puVar1)(0x1018,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),1,8,0)
    ;
  }
  return;
}


