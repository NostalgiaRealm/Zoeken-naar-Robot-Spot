
/* ==== FUN_1018_9a7a @ 1018:9a7a ==== 
 * signature: undefined __stdcall16far FUN_1018_9a7a(undefined4 * param_1, undefined2 param_2)
 * body: 1018:9a7a-1018:9afe
 */

void __stdcall16far FUN_1018_9a7a(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  ERASEANIMOB();
  FUN_1018_c360();
  uVar4 = *(undefined2 *)((int)param_1 + 0x156);
  FREEANIMOB();
  FUN_1018_c360();
  FUN_1018_caec((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)(param_1 + 0x58) != 0 || *(int *)((int)param_1 + 0x15e) != 0) {
    puVar1 = (undefined4 *)*(int *)((int)param_1 + 0x15e);
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(0x1018,puVar1,iVar2,1,uVar4);
    }
    *(undefined2 *)(param_1 + 0x58) = 0;
    *(undefined2 *)((int)param_1 + 0x15e) = 0;
  }
  return;
}


