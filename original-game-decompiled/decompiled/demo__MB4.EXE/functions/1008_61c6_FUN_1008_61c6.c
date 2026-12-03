
/* ==== FUN_1008_61c6 @ 1008:61c6 ==== 
 * signature: undefined __stdcall16far FUN_1008_61c6(int param_1, undefined2 param_2, int param_3)
 * body: 1008:61c6-1008:6388
 */

void __stdcall16far FUN_1008_61c6(int param_1,undefined2 param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 *puVar6;
  undefined2 local_74 [48];
  int local_14 [4];
  undefined4 local_c;
  undefined2 local_6;
  uint local_4;
  
  if ((param_3 == 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    uVar4 = *(undefined2 *)(param_1 + 0x4c);
    local_c = GLOBALLOCK();
    if ((*(byte *)((int)local_c + 6) & 1) == 0) {
      return;
    }
    FUN_1000_8aba(local_74,unaff_SS,0,0,0xc,0x14,1);
    uVar3 = SUB42(local_74._40_4_,2);
    pbVar1 = (byte *)((int)local_74._40_4_ + 0xd);
    *pbVar1 = *pbVar1 | 4;
    PRINTDLG();
    if (*(int *)((int)local_74._40_4_ + 8) == 0) {
      if (*(int *)(param_1 + 0x4a) != 0) {
        GLOBALFREE();
      }
      GLOBALFREE(0x1590,*(undefined2 *)(param_1 + 0x4c),uVar4);
      *(undefined2 *)(param_1 + 0x4a) = 0;
      *(undefined2 *)(param_1 + 0x4c) = 0;
    }
    else {
      puVar6 = FUN_1000_8db6((int)local_74,unaff_SS,(undefined4 *)local_14,unaff_SS);
      local_6 = (undefined2)((ulong)puVar6 >> 0x10);
      uVar4 = (undefined2)((ulong)local_c >> 0x10);
      iVar2 = LSTRCMP(0x1000,*(undefined2 *)puVar6,*(undefined2 *)((int)(undefined4 *)puVar6 + 2),
                      (int)local_c + *(int *)((int)local_c + 2));
      local_4 = (uint)(iVar2 != 0);
      uVar5 = 0x1000;
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
      if (local_4 == 0) {
        if (*(int *)((int)local_74._40_4_ + 6) != 0) {
          GLOBALFREE(0x1000,*(undefined2 *)((int)local_74._40_4_ + 6),uVar4,uVar3);
        }
        if (*(int *)((int)local_74._40_4_ + 8) != 0) {
          GLOBALFREE();
        }
      }
      else {
        if (*(int *)(param_1 + 0x4a) != 0) {
          uVar5 = 0x1590;
          GLOBALFREE(0x1000,*(undefined2 *)(param_1 + 0x4a),uVar4,uVar3);
        }
        GLOBALFREE(uVar5,*(undefined2 *)(param_1 + 0x4c));
        *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)((int)local_74._40_4_ + 6);
        uVar4 = *(undefined2 *)((int)local_74._40_4_ + 8);
        *(undefined2 *)(param_1 + 0x4c) = uVar4;
        GLOBALLOCK(0x1590,uVar4);
      }
    }
  }
  else {
    FUN_1000_8aba(local_74,unaff_SS,0,0,0xc,0x14,1);
    uVar4 = SUB42(local_74._40_4_,2);
    pbVar1 = (byte *)((int)local_74._40_4_ + 0xd);
    *pbVar1 = *pbVar1 | 4;
    PRINTDLG(0x1000,(int)local_74._40_4_);
    if (*(int *)(param_1 + 0x4a) != 0) {
      GLOBALFREE(0x1590,*(undefined2 *)(param_1 + 0x4a),uVar4);
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      GLOBALFREE();
    }
    *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)((int)local_74._40_4_ + 6);
    *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)((int)local_74._40_4_ + 8);
  }
  FUN_1000_5c3a(local_74,unaff_SS);
  return;
}


