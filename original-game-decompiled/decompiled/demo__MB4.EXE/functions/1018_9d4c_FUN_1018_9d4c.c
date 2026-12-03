
/* ==== FUN_1018_9d4c @ 1018:9d4c ==== 
 * signature: undefined __stdcall16far FUN_1018_9d4c(int param_1, undefined2 param_2)
 * body: 1018:9d4c-1018:9d7f
 */

void __stdcall16far FUN_1018_9d4c(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1018_c83c(param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 0x68);
    (*(code *)*puVar1)(0x1018,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),1,0x1b
                       ,0);
  }
  return;
}


