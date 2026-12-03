
/* ==== FUN_1008_3a54 @ 1008:3a54 ==== 
 * signature: undefined __stdcall16far FUN_1008_3a54(int param_1, undefined2 param_2, int param_3)
 * body: 1008:3a54-1008:3bec
 */

void __stdcall16far FUN_1008_3a54(int param_1,undefined2 param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  undefined2 local_74 [48];
  int local_14;
  undefined2 local_12;
  undefined2 local_a;
  uint local_8;
  undefined4 local_6;
  
  if ((param_3 == 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    uVar5 = *(undefined2 *)(param_1 + 0x4c);
    uVar6 = GLOBALLOCK();
    local_a = (undefined2)((ulong)uVar6 >> 0x10);
    iVar2 = (int)uVar6;
    if ((*(byte *)(iVar2 + 6) & 1) == 0) {
      return;
    }
    FUN_1000_6014(local_74,unaff_SS,0,0,0xc,0x14,1);
    uVar4 = SUB42(local_74._40_4_,2);
    pbVar1 = (byte *)((int)local_74._40_4_ + 0xd);
    *pbVar1 = *pbVar1 | 4;
    PRINTDLG(0x1000,(int)local_74._40_4_);
    local_6 = GLOBALLOCK(0x1190,*(undefined2 *)((int)local_74._40_4_ + 8),uVar4,uVar5);
    iVar3 = (int)((ulong)local_6 >> 0x10);
    FUN_1000_0f2c((undefined4 *)&local_14,unaff_SS,
                  (char *)((int)local_6 + *(int *)((int)local_6 + 2)),iVar3);
    uVar5 = local_a;
    iVar2 = LSTRCMP(0x1000,local_14,local_12,*(int *)(iVar2 + 2) + iVar2);
    local_8 = (uint)(iVar2 != 0);
    uVar4 = 0x1000;
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_14));
    if (local_8 == 0) {
      if (*(int *)((int)local_74._40_4_ + 6) != 0) {
        uVar4 = 0x1190;
        GLOBALFREE(0x1000,*(undefined2 *)((int)local_74._40_4_ + 6),uVar5);
      }
      if (*(int *)((int)local_74._40_4_ + 8) != 0) {
        GLOBALFREE(uVar4,*(undefined2 *)((int)local_74._40_4_ + 8));
      }
    }
    else {
      if (*(int *)(param_1 + 0x4a) != 0) {
        uVar4 = 0x1190;
        GLOBALFREE(0x1000,*(undefined2 *)(param_1 + 0x4a),uVar5);
      }
      GLOBALFREE(uVar4,*(undefined2 *)(param_1 + 0x4c));
      *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)((int)local_74._40_4_ + 6);
      uVar5 = *(undefined2 *)((int)local_74._40_4_ + 8);
      *(undefined2 *)(param_1 + 0x4c) = uVar5;
      GLOBALLOCK(0x1190,uVar5);
    }
  }
  else {
    FUN_1000_6014(local_74,unaff_SS,0,0,0xc,0x14,1);
    uVar5 = SUB42(local_74._40_4_,2);
    pbVar1 = (byte *)((int)local_74._40_4_ + 0xd);
    *pbVar1 = *pbVar1 | 4;
    PRINTDLG(0x1000,(int)local_74._40_4_);
    if (*(int *)(param_1 + 0x4a) != 0) {
      GLOBALFREE(0x1190,*(undefined2 *)(param_1 + 0x4a),uVar5);
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      GLOBALFREE(0x1190,*(undefined2 *)(param_1 + 0x4c));
    }
    *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)((int)local_74._40_4_ + 6);
    *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)((int)local_74._40_4_ + 8);
  }
  FUN_1000_33ec(local_74,unaff_SS);
  return;
}


