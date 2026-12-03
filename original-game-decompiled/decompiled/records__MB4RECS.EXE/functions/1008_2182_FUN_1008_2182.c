
/* ==== FUN_1008_2182 @ 1008:2182 ==== 
 * signature: undefined __stdcall16far FUN_1008_2182(undefined2 * param_1, int param_2)
 * body: 1008:2182-1008:2239
 */

void __stdcall16far FUN_1008_2182(undefined2 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  
  *param_1 = 0xe8d0;
  param_1[1] = 0x1008;
  piVar1 = (int *)param_1[0x4c];
  iVar2 = param_1[0x4d];
  if (iVar2 != 0 || piVar1 != (int *)0x0) {
    FUN_1008_1cfc((int *)CONCAT22(iVar2,piVar1));
    FUN_1008_9da4(piVar1,iVar2);
  }
  FUN_1008_9da4(param_1[0x26],param_1[0x27]);
  puVar3 = (undefined4 *)param_1[0x1f];
  iVar2 = param_1[0x20];
  if (iVar2 != 0 || puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined2 *)((int)*puVar3 + 4);
    (*(code *)*puVar4)(0x1008,puVar3,iVar2);
  }
  if (param_1[0x47] != 0) {
    DESTROYCURSOR(0x1008);
  }
  FUN_1008_410a((undefined4 *)(param_1 + 0x21),param_2);
  FUN_1008_7360(param_1,param_2);
  return;
}


