
/* ==== FUN_1018_bec2 @ 1018:bec2 ==== 
 * signature: undefined __stdcall16far FUN_1018_bec2(undefined4 param_1, int param_2)
 * body: 1018:bec2-1018:bf57
 */

void __stdcall16far FUN_1018_bec2(undefined4 param_1,int param_2)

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
    local_8 = GETLASTWANIMERROR(0x1590,uVar7);
    if (local_8 != 0) {
      _WSPRINTF(0x1590,local_58);
      FUN_1008_20a6();
      FUN_1000_80d2();
    }
    *(undefined2 *)(iVar2 + 0x1e) = 0xffff;
  }
  if (*(int *)(iVar2 + 0x16) != 0) {
    iVar6 = *(int *)(iVar2 + 0x16);
    iVar5 = 1;
    puVar4 = FUN_1000_4d30((int)param_1,uVar3);
    FUN_1010_5374((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),iVar5,iVar6);
    *(undefined2 *)(iVar2 + 0x16) = 0;
  }
  return;
}


