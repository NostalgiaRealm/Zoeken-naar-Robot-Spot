
/* ==== FUN_1008_c964 @ 1008:c964 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_c964(undefined4 param_1, undefined2 * param_2, int param_3)
 * body: 1008:c964-1008:c9c3
 */

undefined2 __stdcall16far FUN_1008_c964(undefined4 param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  local_4 = *(int *)((int)param_1 + 0x6e);
  puVar4 = (undefined2 *)*(undefined2 *)((int)param_1 + 0x6c);
  while ((param_3 != 0 && (local_4 != 0 || puVar4 != (undefined2 *)0x0))) {
    param_3 = param_3 + -1;
    puVar1 = puVar4;
    local_4 = puVar4[1];
    puVar4 = (undefined2 *)*puVar1;
  }
  if (local_4 == 0 && puVar4 == (undefined2 *)0x0) {
    uVar6 = 0;
  }
  else {
    puVar4 = puVar4 + 2;
    puVar5 = (undefined2 *)param_2;
    for (iVar3 = 0x68; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    uVar6 = 1;
  }
  return uVar6;
}


