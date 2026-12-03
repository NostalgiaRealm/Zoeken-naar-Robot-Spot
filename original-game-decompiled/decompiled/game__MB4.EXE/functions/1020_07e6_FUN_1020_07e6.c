
/* ==== FUN_1020_07e6 @ 1020:07e6 ==== 
 * signature: undefined __stdcall16far FUN_1020_07e6(int param_1, undefined2 param_2)
 * body: 1020:07e6-1020:0818
 */

void __stdcall16far FUN_1020_07e6(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1020_01be(param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 0x68);
    (*(code *)*puVar1)(0x1020,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),3,0,0)
    ;
  }
  return;
}


