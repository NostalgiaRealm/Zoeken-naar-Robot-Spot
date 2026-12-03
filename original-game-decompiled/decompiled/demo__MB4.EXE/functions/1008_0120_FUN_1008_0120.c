
/* ==== FUN_1008_0120 @ 1008:0120 ==== 
 * signature: undefined __stdcall16far FUN_1008_0120(undefined4 param_1)
 * body: 1008:0120-1008:0164
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_0120(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x26) == 0 && *(int *)(iVar2 + 0x24) == 0) {
    FUN_1008_00b4(iVar2,iVar3);
  }
  else if ((*(int *)(iVar2 + 0x24) != -0xef9) || (*(int *)(iVar2 + 0x26) != 3)) {
    puVar1 = (undefined2 *)((int)*_DAT_1048_8070 + 0x68);
    (*(code *)*puVar1)();
  }
  return;
}


