
/* ==== FUN_1008_c90a @ 1008:c90a ==== 
 * signature: undefined4 __stdcall16far FUN_1008_c90a(undefined4 param_1, int * param_2, undefined2 param_3, int param_4)
 * body: 1008:c90a-1008:c963
 */

undefined4 __stdcall16far
FUN_1008_c90a(undefined4 param_1,int *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int *piVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = *(int *)((int)param_1 + 0x72);
  puVar4 = (undefined2 *)*(undefined2 *)((int)param_1 + 0x70);
  while ((param_4 != 0 && (iVar3 != 0 || puVar4 != (undefined2 *)0x0))) {
    param_4 = param_4 + -1;
    puVar1 = puVar4;
    iVar3 = puVar4[1];
    puVar4 = (undefined2 *)*puVar1;
  }
  bVar2 = iVar3 != 0;
  if (bVar2 || puVar4 != (undefined2 *)0x0) {
    piVar6 = FUN_1000_0fe4(param_2,param_3,puVar4 + 2,iVar3);
    iVar3 = (int)((ulong)piVar6 >> 0x10);
  }
  return CONCAT22(iVar3,(uint)(bVar2 || puVar4 != (undefined2 *)0x0));
}


