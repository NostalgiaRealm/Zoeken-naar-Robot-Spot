
/* ==== FUN_1010_0b18 @ 1010:0b18 ==== 
 * signature: undefined __stdcall16far FUN_1010_0b18(undefined4 * param_1, int param_2)
 * body: 1010:0b18-1010:0b59
 */

void __stdcall16far FUN_1010_0b18(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  FUN_1000_92a2(param_1,param_2);
  puVar1 = (undefined4 *)*(int *)((int)param_1 + 0x9e);
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar3)(0x1000,puVar1,iVar2,1);
  }
  return;
}


