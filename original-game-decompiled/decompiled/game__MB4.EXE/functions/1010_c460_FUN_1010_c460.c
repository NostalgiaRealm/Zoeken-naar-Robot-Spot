
/* ==== FUN_1010_c460 @ 1010:c460 ==== 
 * signature: undefined __stdcall16far FUN_1010_c460(int param_1, undefined2 param_2)
 * body: 1010:c460-1010:c493
 */

void __stdcall16far FUN_1010_c460(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1020_01be(param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 0x68);
    (*(code *)*puVar1)(0x1020,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),1,8,0)
    ;
  }
  return;
}


