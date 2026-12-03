
/* ==== FUN_1020_9524 @ 1020:9524 ==== 
 * signature: undefined __stdcall16far FUN_1020_9524(undefined4 * param_1, undefined2 param_2)
 * body: 1020:9524-1020:9576
 */

void __stdcall16far FUN_1020_9524(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  FUN_1000_3ecc(param_1,param_2);
  if (*(int *)((int)param_1 + 0x1e) != 0 || *(int *)(param_1 + 7) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 7);
    iVar2 = *(int *)((int)param_1 + 0x1e);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(0x1000,puVar1,iVar2,1);
    }
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    *(undefined2 *)(param_1 + 7) = 0;
  }
  return;
}


