
/* ==== FUN_1000_860c @ 1000:860c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_860c(undefined4 param_1, uint param_2)
 * body: 1000:860c-1000:86a4
 */

undefined2 __stdcall16far FUN_1000_860c(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  int local_8;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 6) != 0 || *(int *)(iVar6 + 4) != 0) {
    puVar4 = (undefined2 *)(((param_2 >> 4) % *(uint *)(iVar6 + 8)) * 4 + *(int *)(iVar6 + 4));
    local_8 = *(int *)(iVar6 + 6);
    iVar2 = puVar4[1];
    puVar3 = (undefined2 *)*puVar4;
    while (puVar7 = puVar3, iVar5 = iVar2, iVar5 != 0 || puVar7 != (undefined2 *)0x0) {
      if (puVar7[3] == param_2) {
        uVar1 = puVar7[1];
        *puVar4 = *puVar7;
        puVar4[1] = uVar1;
        FUN_1000_847c(iVar6,uVar8,puVar7,iVar5);
        return 1;
      }
      puVar3 = (undefined2 *)*puVar7;
      puVar4 = puVar7;
      local_8 = iVar5;
      iVar2 = puVar7[1];
    }
  }
  return 0;
}


