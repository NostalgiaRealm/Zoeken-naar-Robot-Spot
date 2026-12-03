
/* ==== FUN_1008_44e8 @ 1008:44e8 ==== 
 * signature: undefined __stdcall16far FUN_1008_44e8(undefined4 * param_1, undefined2 param_2)
 * body: 1008:44e8-1008:452b
 */

void __stdcall16far FUN_1008_44e8(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_1008_a6d4();
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x1e);
    pcVar2 = *(char **)(param_1 + 7);
  }
  else {
    iVar1 = 0;
    pcVar2 = (char *)0x0;
  }
  FUN_1008_4544((undefined4 *)CONCAT22(param_2,param_1),1,pcVar2,iVar1);
  return;
}


