
/* ==== FUN_1018_e844 @ 1018:e844 ==== 
 * signature: undefined __stdcall16far FUN_1018_e844(undefined4 param_1, int param_2)
 * body: 1018:e844-1018:e8d9
 */

void __stdcall16far FUN_1018_e844(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined1 local_58 [80];
  int local_8;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  local_4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_2 * 0x44;
  if (*(int *)(iVar2 + 0x1e) != -1) {
    uVar7 = *(undefined2 *)(iVar2 + 0x1a);
    ERASEANIMOB();
    local_8 = GETLASTWANIMERROR(0x1578,uVar7);
    if (local_8 != 0) {
      _WSPRINTF(0x1578,local_58);
      FUN_1008_2060();
      FUN_1000_807e();
    }
    *(undefined2 *)(iVar2 + 0x1e) = 0xffff;
  }
  if (*(int *)(iVar2 + 0x16) != 0) {
    iVar6 = *(int *)(iVar2 + 0x16);
    iVar5 = 1;
    puVar4 = FUN_1000_4d1e((int)param_1,uVar3);
    FUN_1010_7c96((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),iVar5,iVar6);
    *(undefined2 *)(iVar2 + 0x16) = 0;
  }
  return;
}


