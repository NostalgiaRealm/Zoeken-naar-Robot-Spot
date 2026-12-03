
/* ==== FUN_1010_d452 @ 1010:d452 ==== 
 * signature: undefined __stdcall16far FUN_1010_d452(int param_1, int param_2)
 * body: 1010:d452-1010:d4ac;1010:d4ae-1010:d5a8;1010:d5aa-1010:d5e4;1010:d5e6-1010:d75e;1010:d760-1010:d7d7
 */

void __stdcall16far FUN_1010_d452(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int unaff_SS;
  undefined4 uVar5;
  undefined2 local_160 [22];
  int local_134 [4];
  int local_12c [4];
  int local_124 [4];
  int local_11c [4];
  int local_114 [4];
  undefined2 local_10c;
  undefined2 local_10a;
  int local_108 [4];
  undefined2 local_100;
  char local_e6 [100];
  char local_82 [100];
  char local_1e [20];
  int local_a;
  undefined2 local_8;
  undefined2 *local_6;
  int local_4;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar5 = FUN_1018_c9b8(param_1,param_2);
    FUN_1020_7d0e(local_160,unaff_SS,param_1,param_2,0x9b,1,1,(int)uVar5,(int)((ulong)uVar5 >> 0x10)
                 );
    if (*(int *)(param_1 + 0x214) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 0x214) / 2 + *(int *)(param_1 + 0x212) * 100) /
              *(int *)(param_1 + 0x214);
    }
    _WSPRINTF(0x1020,local_1e);
    FUN_1018_d994();
    FUN_1018_d776(0,local_82,unaff_SS);
    FUN_1018_d7ac(0,local_e6,unaff_SS);
    FUN_1000_385e(local_134,unaff_SS,(undefined2 *)(param_1 + 0x86),param_2);
    FUN_1000_388e(local_12c,unaff_SS,local_82,unaff_SS);
    FUN_1000_388e(local_124,unaff_SS,local_e6,unaff_SS);
    FUN_1000_6276(local_11c,unaff_SS,*(undefined2 *)(param_1 + 0x98));
    FUN_1000_6276(local_114,unaff_SS,*(undefined2 *)(param_1 + 0x96));
    local_10c = *(undefined2 *)(param_1 + 0x214);
    local_10a = *(undefined2 *)(param_1 + 0x212);
    FUN_1000_388e(local_108,unaff_SS,local_1e,unaff_SS);
    local_100 = *(undefined2 *)(param_1 + 0x2f2);
    if (*(int *)(param_1 + 0x220) == 0) {
      uVar2 = FUN_1018_c62a(param_1,param_2,iVar1);
      *(undefined2 *)(param_1 + 0x222) = uVar2;
    }
    iVar1 = FUN_1000_5e16((undefined2 *)CONCAT22(unaff_SS,local_160));
    if (iVar1 == 0x9e) {
      FUN_1018_c698(param_1,param_2,local_108,unaff_SS,local_10a,local_10c,local_114,unaff_SS,
                    local_11c,unaff_SS,0x9c67,local_124,unaff_SS,local_12c,unaff_SS,local_134,
                    unaff_SS);
    }
    else {
      if (iVar1 == 0x9f) {
        FUN_1018_c698(param_1,param_2,local_108,unaff_SS,local_10a,local_10c,local_114,unaff_SS,
                      local_11c,unaff_SS,0x9c67,local_124,unaff_SS,local_12c,unaff_SS,local_134,
                      unaff_SS);
        FUN_1018_c646(param_1,param_2,*(int *)(param_1 + 0x222));
        *(undefined2 *)(param_1 + 0x210) = 0;
        *(undefined2 *)(param_1 + 0x2f2) = 0;
        *(undefined2 *)(param_1 + 0x212) = 0;
        *(undefined2 *)(param_1 + 0x214) = 0;
        *(undefined2 *)(param_1 + 0x220) = 0;
        *(undefined2 *)(param_1 + 0x52) = 0;
        *(undefined2 *)(param_1 + 0x50) = 0;
        *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_1 + 0x2f2);
        FUN_1018_c4f0(param_1,param_2,*(undefined2 *)(param_1 + 0x50),
                      *(undefined2 *)(param_1 + 0x52));
        FUN_1018_c52c(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
        *(undefined2 *)(param_1 + 0x220) = 0;
        *(undefined2 *)(param_1 + 0x224) = 0;
        local_8 = 0x6e6;
        local_6 = (undefined2 *)&DAT_1048_1048;
        if (*(int *)(param_1 + 0x2f2) < 1) {
          iVar3 = 0;
          iVar1 = 0x6e6;
        }
        else {
          iVar1 = 0x6e6;
          iVar3 = 0;
          do {
            *(undefined2 *)(iVar1 + 6) = 1;
            *(undefined2 *)(iVar1 + 8) = 0;
            *(int *)(iVar1 + 10) = iVar3;
            iVar3 = iVar3 + 1;
            iVar1 = iVar1 + 0xc;
          } while (iVar3 < *(int *)(param_1 + 0x2f2));
        }
        local_a = 0;
        if (iVar3 < 0x1e) {
          local_4 = 0x1e - iVar3;
          iVar4 = local_4;
          do {
            *(undefined2 *)(iVar1 + 6) = 0;
            *(undefined2 *)(iVar1 + 8) = 0;
            iVar1 = iVar1 + 0xc;
            iVar4 = iVar4 + -1;
            local_a = iVar3;
          } while (iVar4 != 0);
        }
        FUN_1018_c67e(param_1,param_2);
LAB_1010_d707:
        FUN_1010_c374(param_1,param_2);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_108));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_114));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_134));
        FUN_1000_5c3a(local_160,unaff_SS);
        return;
      }
      if (iVar1 == 0xa2) {
        *(undefined2 *)(param_1 + 0x210) = 0;
        *(undefined2 *)(param_1 + 0x220) = 1;
        *(undefined2 *)(param_1 + 0x226) = 0;
        goto LAB_1010_d707;
      }
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_108));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_114));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_134));
    FUN_1000_5c3a(local_160,unaff_SS);
  }
  FUN_1018_c60c(param_1,param_2);
  return;
}


