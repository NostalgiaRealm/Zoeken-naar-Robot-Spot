
/* ==== FUN_1018_c110 @ 1018:c110 ==== 
 * signature: undefined __stdcall16far FUN_1018_c110(undefined4 param_1, int param_2)
 * body: 1018:c110-1018:c1e9
 */

void __stdcall16far FUN_1018_c110(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 local_58 [80];
  int local_8;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x3c) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x3c) + param_2 * 0x44;
  if (*(int *)(iVar2 + 0x16) != 0) {
    iVar5 = *(int *)(iVar2 + 0x16);
    iVar6 = 1;
    puVar4 = FUN_1000_4d30(iVar1,uVar3);
    unaff_CS = 0x1010;
    FUN_1010_5374((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),iVar6,iVar5);
    *(undefined2 *)(iVar2 + 0x16) = 0;
  }
  *(undefined2 *)(iVar2 + 0x1c) = 0xffff;
  local_4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x3c) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x3c) + param_2 * 0x44;
  if (*(int *)(iVar2 + 0x1e) != -1) {
    ERASEANIMOB(unaff_CS,*(undefined2 *)(iVar2 + 0x1a));
    local_8 = GETLASTWANIMERROR(0x1590);
    if (local_8 != 0) {
      _WSPRINTF(0x1590,local_58);
      FUN_1008_20a6();
      FUN_1000_80d2();
    }
    *(undefined2 *)(iVar2 + 0x1e) = 0xffff;
  }
  if (*(int *)(iVar2 + 0x16) != 0) {
    iVar5 = *(int *)(iVar2 + 0x16);
    iVar6 = 1;
    puVar4 = FUN_1000_4d30(iVar1,uVar3);
    FUN_1010_5374((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),iVar6,iVar5);
    *(undefined2 *)(iVar2 + 0x16) = 0;
  }
  return;
}


