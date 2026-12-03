
/* ==== FUN_1018_dfde @ 1018:dfde ==== 
 * signature: undefined __stdcall16far FUN_1018_dfde(undefined4 param_1)
 * body: 1018:dfde-1018:e013
 */

void __stdcall16far FUN_1018_dfde(undefined4 param_1)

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
  puVar4 = FUN_1000_4d30(iVar2,uVar3);
  FUN_1010_4c90(puVar4,uVar5,iVar1);
  return;
}


