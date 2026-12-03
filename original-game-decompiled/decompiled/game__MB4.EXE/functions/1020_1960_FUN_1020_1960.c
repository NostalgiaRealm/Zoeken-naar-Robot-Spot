
/* ==== FUN_1020_1960 @ 1020:1960 ==== 
 * signature: undefined __stdcall16far FUN_1020_1960(undefined4 param_1)
 * body: 1020:1960-1020:1995
 */

void __stdcall16far FUN_1020_1960(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x9c) == 0) || (*(int *)(iVar2 + 0x146) == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  uVar5 = 1;
  puVar4 = FUN_1000_4d1e(iVar2,uVar3);
  FUN_1010_759a(puVar4,uVar5,iVar1);
  return;
}


