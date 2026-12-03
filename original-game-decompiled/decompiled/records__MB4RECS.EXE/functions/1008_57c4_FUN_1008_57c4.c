
/* ==== FUN_1008_57c4 @ 1008:57c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_57c4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:57c4-1008:5807
 */

void __stdcall16far FUN_1008_57c4(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_1008_a47a();
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x1e);
    pcVar2 = *(char **)(param_1 + 7);
  }
  else {
    iVar1 = 0;
    pcVar2 = (char *)0x0;
  }
  FUN_1008_5820((undefined4 *)CONCAT22(param_2,param_1),1,pcVar2,iVar1);
  return;
}


