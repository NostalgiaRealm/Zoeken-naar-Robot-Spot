
/* ==== FUN_1018_0f58 @ 1018:0f58 ==== 
 * signature: undefined __stdcall16far FUN_1018_0f58(int param_1, int param_2)
 * body: 1018:0f58-1018:0fb2;1018:0fb4-1018:10ae;1018:10b0-1018:10ea;1018:10ec-1018:1264;1018:1266-1018:12dd
 */

void __stdcall16far FUN_1018_0f58(int param_1,int param_2)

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
  undefined2 local_6;
  int local_4;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar5 = FUN_1020_033a(param_1,param_2);
    FUN_1020_a4f4(local_160,unaff_SS,param_1,param_2,0x9b,1,1,(int)uVar5,(int)((ulong)uVar5 >> 0x10)
                 );
    if (*(int *)(param_1 + 0x214) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 0x214) / 2 + *(int *)(param_1 + 0x212) * 100) /
              *(int *)(param_1 + 0x214);
    }
    _WSPRINTF(0x1020,local_1e);
    FUN_1020_1316();
    FUN_1020_10f8(0,local_82,unaff_SS);
    FUN_1020_112e(0,local_e6,unaff_SS);
    FUN_1000_385e(local_134,unaff_SS,(undefined2 *)(param_1 + 0x86),param_2);
    FUN_1000_388e(local_12c,unaff_SS,local_82,unaff_SS);
    FUN_1000_388e(local_124,unaff_SS,local_e6,unaff_SS);
    FUN_1000_6264(local_11c,unaff_SS,*(undefined2 *)(param_1 + 0x98));
    FUN_1000_6264(local_114,unaff_SS,*(undefined2 *)(param_1 + 0x96));
    local_10c = *(undefined2 *)(param_1 + 0x214);
    local_10a = *(undefined2 *)(param_1 + 0x212);
    FUN_1000_388e(local_108,unaff_SS,local_1e,unaff_SS);
    local_100 = *(undefined2 *)(param_1 + 0x2f2);
    if (*(int *)(param_1 + 0x220) == 0) {
      uVar2 = FUN_1018_efac(param_1,param_2,iVar1);
      *(undefined2 *)(param_1 + 0x222) = uVar2;
    }
    iVar1 = FUN_1000_5e04((undefined2 *)CONCAT22(unaff_SS,local_160));
    if (iVar1 == 0x9e) {
      FUN_1020_001a(param_1,param_2,local_108,unaff_SS,local_10a,local_10c,local_114,unaff_SS,
                    local_11c,unaff_SS,0x9c67,local_124,unaff_SS,local_12c,unaff_SS,local_134,
                    unaff_SS);
    }
    else {
      if (iVar1 == 0x9f) {
        FUN_1020_001a(param_1,param_2,local_108,unaff_SS,local_10a,local_10c,local_114,unaff_SS,
                      local_11c,unaff_SS,0x9c67,local_124,unaff_SS,local_12c,unaff_SS,local_134,
                      unaff_SS);
        FUN_1018_efc8(param_1,param_2,*(int *)(param_1 + 0x222));
        *(undefined2 *)(param_1 + 0x210) = 0;
        *(undefined2 *)(param_1 + 0x2f2) = 0;
        *(undefined2 *)(param_1 + 0x212) = 0;
        *(undefined2 *)(param_1 + 0x214) = 0;
        *(undefined2 *)(param_1 + 0x220) = 0;
        *(undefined2 *)(param_1 + 0x52) = 0;
        *(undefined2 *)(param_1 + 0x50) = 0;
        *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_1 + 0x2f2);
        FUN_1018_ee72(param_1,param_2,*(undefined2 *)(param_1 + 0x50),
                      *(undefined2 *)(param_1 + 0x52));
        FUN_1018_eeae(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
        *(undefined2 *)(param_1 + 0x220) = 0;
        *(undefined2 *)(param_1 + 0x224) = 0;
        local_8 = 0x716;
        local_6 = 0x1048;
        if (*(int *)(param_1 + 0x2f2) < 1) {
          iVar3 = 0;
          iVar1 = 0x716;
        }
        else {
          iVar1 = 0x716;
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
        FUN_1020_0000(param_1,param_2);
LAB_1018_120d:
        FUN_1010_ed42(param_1,param_2);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_108));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_114));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_134));
        FUN_1000_5c28(local_160,unaff_SS);
        return;
      }
      if (iVar1 == 0xa2) {
        *(undefined2 *)(param_1 + 0x210) = 0;
        *(undefined2 *)(param_1 + 0x220) = 1;
        *(undefined2 *)(param_1 + 0x226) = 0;
        goto LAB_1018_120d;
      }
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_108));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_114));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_134));
    FUN_1000_5c28(local_160,unaff_SS);
  }
  FUN_1018_ef8e(param_1,param_2);
  return;
}


