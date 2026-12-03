
/* ==== FUN_1018_ea42 @ 1018:ea42 ==== 
 * signature: undefined __stdcall16far FUN_1018_ea42(undefined4 param_1, int param_2)
 * body: 1018:ea42-1018:ea91
 */

void __stdcall16far FUN_1018_ea42(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_2 * 0x44;
  if (*(int *)(iVar2 + 0x16) != 0) {
    iVar7 = *(int *)(iVar2 + 0x16);
    iVar6 = 1;
    puVar5 = FUN_1000_4d1e((int)param_1,uVar3);
    FUN_1010_7c96((int)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),iVar6,iVar7);
    *(undefined2 *)(iVar2 + 0x16) = 0;
  }
  *(undefined2 *)(iVar2 + 0x1c) = 0xffff;
  return;
}


