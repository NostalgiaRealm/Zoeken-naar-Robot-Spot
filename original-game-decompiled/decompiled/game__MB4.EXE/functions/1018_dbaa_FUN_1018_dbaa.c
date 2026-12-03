
/* ==== FUN_1018_dbaa @ 1018:dbaa ==== 
 * signature: undefined __stdcall16far FUN_1018_dbaa(undefined4 param_1, int param_2, int param_3)
 * body: 1018:dbaa-1018:dc19
 */

void __stdcall16far FUN_1018_dbaa(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar3 = *(int *)(iVar5 + 0x3c) + param_3 * 0x44;
  uVar2 = *(undefined4 *)(iVar3 + 2);
  puVar4 = (undefined2 *)(*(int *)((int)uVar2 + param_2 * 0xc) * 0x10 + *(int *)(iVar5 + 0x42));
  uVar1 = *(undefined2 *)(iVar5 + 0x44);
  if (puVar4[4] == 0 && puVar4[3] == 0) {
    FUN_1018_dc1a(param_1,0,0,*(int *)(iVar3 + 0xe),puVar4,uVar1);
  }
  return;
}


