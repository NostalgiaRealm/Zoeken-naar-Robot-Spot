
/* ==== FUN_1008_1cfc @ 1008:1cfc ==== 
 * signature: undefined __stdcall16far FUN_1008_1cfc(int * param_1)
 * body: 1008:1cfc-1008:1d36
 */

void __stdcall16far FUN_1008_1cfc(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = ((int *)param_1)[1];
  if (iVar1 != 0 || (undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*param_1 + 4);
    (*(code *)*puVar2)();
  }
  FUN_1000_0ebc((int *)CONCAT22(uVar3,(int *)param_1 + 6));
  return;
}


