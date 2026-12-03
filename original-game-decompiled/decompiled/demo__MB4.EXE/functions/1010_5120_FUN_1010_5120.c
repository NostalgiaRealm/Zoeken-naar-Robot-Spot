
/* ==== FUN_1010_5120 @ 1010:5120 ==== 
 * signature: undefined __stdcall16far FUN_1010_5120(undefined4 param_1, int param_2)
 * body: 1010:5120-1010:5180;1010:5182-1010:5298;1010:529a-1010:531d
 */

void __stdcall16far FUN_1010_5120(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_a [2];
  int local_6;
  undefined2 local_4;
  
  uVar2 = param_2 - DAT_1048_0044;
  if (uVar2 < 0x56) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    if ((*(uint *)(iVar1 + 0x20c) != uVar2) || (*(int *)(uVar2 * 0x10 + 0x4e) == 0)) {
      if (*(int *)(iVar1 + 0x20c) != -1) {
        iVar3 = uVar2 * 0x10;
        if (*(int *)(iVar3 + 0x52) < *(int *)(*(int *)(iVar1 + 0x20c) * 0x10 + 0x52)) {
          *(undefined2 *)(iVar3 + 0x50) = *(undefined2 *)(iVar3 + 0x4e);
          return;
        }
        iVar3 = *(int *)(iVar1 + 0x20c);
        unaff_CS = 0x1010;
        FUN_1010_5374(iVar1,uVar4,0,*(int *)(*(int *)(iVar1 + 0x20c) * 0x10 + 0x44));
        iVar3 = iVar3 * 0x10;
        *(undefined2 *)(iVar3 + 0x50) = *(undefined2 *)(iVar3 + 0x4e);
      }
      iVar3 = uVar2 * 0x10;
      if ((*(int *)(iVar3 + 0x4a) == -1) &&
         ((*(int *)(iVar1 + 0x108) == 0 || (*(int *)(iVar1 + 0x20a) == 0)))) {
        FUN_1000_6276((int *)(iVar1 + 0x214),uVar4,*(undefined2 *)(iVar3 + 0x44));
        *(int *)(iVar1 + 0x21c) = *(int *)(iVar3 + 0x4c) / *(int *)(iVar1 + 0xba);
        *(undefined2 *)(iVar1 + 0x21e) = (int)(1000 / (long)*(int *)(iVar1 + 0xba));
        FUN_1008_0ea6(iVar1 + 0x5e,uVar4,(int *)CONCAT22(unaff_SS,local_a),0);
        FUN_1010_677c(iVar1 + 0x94,uVar4,1,local_4,local_6,0,0);
        INVALIDATERECT(0x1010,1,local_a,unaff_SS,*(undefined2 *)(iVar1 + 0x72));
        unaff_CS = 0x1590;
        UPDATEWINDOW(0x1590,*(undefined2 *)(iVar1 + 0x72));
      }
      if (*(int *)(iVar1 + 0x108) != 0) {
        *(uint *)(iVar1 + 0x20c) = uVar2;
        *(undefined2 *)(iVar3 + 0x50) = 1;
        if (*(int *)(iVar1 + 0x20a) == 0) {
          FUN_1010_4f76(param_1,*(int *)(iVar1 + 0x20c));
          return;
        }
        local_4 = DAT_1048_8076;
        uVar7 = DAT_1048_8076;
        local_6 = FINDRESOURCE(unaff_CS,0x6daa,0x1010,param_2,0);
        if (local_6 != 0) {
          uVar6 = local_4;
          iVar3 = LOADRESOURCE(0x1590,local_6);
          *(int *)(iVar1 + 0x20e) = iVar3;
          if (iVar3 != 0) {
            lVar5 = LOCKRESOURCE(0x1590,*(undefined2 *)(iVar1 + 0x20e),uVar6,uVar7);
            local_4 = (undefined2)((ulong)lVar5 >> 0x10);
            if (lVar5 == 0) {
              FREERESOURCE(0x1590,*(undefined2 *)(iVar1 + 0x20e));
              return;
            }
            SNDPLAYSOUND(0x1590,-(*(int *)(*(int *)(iVar1 + 0x20c) * 0x10 + 0x4e) != 0) & 8U | 5,
                         (int)lVar5);
          }
        }
      }
    }
  }
  return;
}


