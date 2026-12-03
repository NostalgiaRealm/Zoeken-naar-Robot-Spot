
/* ==== FUN_1018_c482 @ 1018:c482 ==== 
 * signature: undefined __stdcall16far FUN_1018_c482(int param_1, undefined2 param_2)
 * body: 1018:c482-1018:c4de;1018:c4e0-1018:c670;1018:c672-1018:c6cd
 */

void __stdcall16far FUN_1018_c482(int param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_SS;
  undefined4 uVar2;
  undefined2 local_15a [22];
  int local_12e [4];
  int local_126 [4];
  int local_11e [4];
  int local_116 [4];
  int local_10e [4];
  int local_106;
  undefined2 local_104;
  int local_102 [17];
  char local_e0 [100];
  char local_7c [100];
  char local_18 [20];
  int local_4;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar2 = FUN_1020_033a(param_1,param_2);
    FUN_1020_a4f4(local_15a,unaff_SS,param_1,param_2,0x9c,0,0,(int)uVar2,(int)((ulong)uVar2 >> 0x10)
                 );
    local_106 = *(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x16a);
    if (local_106 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = (local_106 / 2 + *(int *)(param_1 + 0x168) * 100) / local_106;
    }
    _WSPRINTF(0x1020,local_18);
    FUN_1020_1316();
    FUN_1020_10f8(0,local_7c,unaff_SS);
    FUN_1020_112e(0,local_e0,unaff_SS);
    FUN_1000_385e(local_12e,unaff_SS,(undefined2 *)(param_1 + 0x86),param_2);
    FUN_1000_388e(local_126,unaff_SS,local_7c,unaff_SS);
    FUN_1000_388e(local_11e,unaff_SS,local_e0,unaff_SS);
    FUN_1000_6264(local_116,unaff_SS,*(undefined2 *)(param_1 + 0x98));
    FUN_1000_6264(local_10e,unaff_SS,*(undefined2 *)(param_1 + 0x96));
    local_104 = *(undefined2 *)(param_1 + 0x168);
    FUN_1000_388e(local_102,unaff_SS,local_18,unaff_SS);
    FUN_1020_001a(param_1,param_2,local_102,unaff_SS,local_104,local_106,local_10e,unaff_SS,
                  local_116,unaff_SS,0x9c69,local_11e,unaff_SS,local_126,unaff_SS,local_12e,unaff_SS
                 );
    iVar1 = FUN_1000_5e04((undefined2 *)CONCAT22(unaff_SS,local_15a));
    if (iVar1 == 0x9f) {
      iVar1 = FUN_1018_efac(param_1,param_2,local_4);
      FUN_1018_efc8(param_1,param_2,iVar1);
      *(undefined2 *)(param_1 + 0x7f6) = 0;
      *(undefined2 *)(param_1 + 0x7f8) = 1;
      *(undefined2 *)(param_1 + 0x52) = 0;
      *(undefined2 *)(param_1 + 0x50) = 0;
      FUN_1018_ee72(param_1,param_2,0,0);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_102));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_10e));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_116));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11e));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_126));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12e));
      FUN_1000_5c28(local_15a,unaff_SS);
      return;
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_102));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_10e));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_116));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11e));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_126));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12e));
    FUN_1000_5c28(local_15a,unaff_SS);
  }
  FUN_1018_ef8e(param_1,param_2);
  return;
}


