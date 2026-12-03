
/* ==== FUN_1010_c1c0 @ 1010:c1c0 ==== 
 * signature: undefined __stdcall16far FUN_1010_c1c0(int param_1, undefined2 param_2)
 * body: 1010:c1c0-1010:c21a;1010:c21c-1010:c45f
 */

void __stdcall16far FUN_1010_c1c0(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_SS;
  undefined4 uVar3;
  undefined2 local_158 [22];
  int local_12c [4];
  int local_124 [4];
  int local_11c [4];
  int local_114 [4];
  int local_10c [4];
  undefined2 local_104;
  undefined2 local_102;
  int local_100 [17];
  char local_de [100];
  char local_7a [100];
  char local_16 [20];
  
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar3 = FUN_1020_033a(param_1,param_2);
    FUN_1020_a4f4(local_158,unaff_SS,param_1,param_2,0x97,0,0,(int)uVar3,(int)((ulong)uVar3 >> 0x10)
                 );
    if (*(int *)(param_1 + 0x704) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 0x704) / 2 + *(int *)(param_1 + 0x702) * 100) /
              *(int *)(param_1 + 0x704);
    }
    _WSPRINTF(0x1020);
    FUN_1020_1316();
    FUN_1020_10f8(0,local_7a,unaff_SS);
    FUN_1020_112e(0,local_de,unaff_SS);
    FUN_1000_385e(local_12c,unaff_SS,(undefined2 *)(param_1 + 0x86),param_2);
    FUN_1000_388e(local_124,unaff_SS,local_7a,unaff_SS);
    FUN_1000_388e(local_11c,unaff_SS,local_de,unaff_SS);
    FUN_1000_6264(local_114,unaff_SS,*(undefined2 *)(param_1 + 0x98));
    FUN_1000_6264(local_10c,unaff_SS,*(undefined2 *)(param_1 + 0x96));
    local_104 = *(undefined2 *)(param_1 + 0x704);
    local_102 = *(undefined2 *)(param_1 + 0x702);
    FUN_1000_388e(local_100,unaff_SS,local_16,unaff_SS);
    FUN_1020_001a(param_1,param_2,local_100,unaff_SS,local_102,local_104,local_10c,unaff_SS,
                  local_114,unaff_SS,0x9c68,local_11c,unaff_SS,local_124,unaff_SS,local_12c,unaff_SS
                 );
    iVar2 = FUN_1000_5e04((undefined2 *)CONCAT22(unaff_SS,local_158));
    if (iVar2 == 0x9f) {
      iVar1 = FUN_1018_efac(param_1,param_2,iVar1);
      FUN_1018_efc8(param_1,param_2,iVar1);
      *(undefined2 *)(param_1 + 0x6fe) = 0;
      *(undefined2 *)(param_1 + 0x702) = 0;
      *(undefined2 *)(param_1 + 0x704) = 0;
      *(undefined2 *)(param_1 + 0x708) = 0;
      *(undefined2 *)(param_1 + 0x52) = 0;
      *(undefined2 *)(param_1 + 0x50) = 0;
      FUN_1018_ee72(param_1,param_2,0,0);
      FUN_1018_eeae(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
      *(undefined2 *)(param_1 + 0x70a) = *(undefined2 *)(param_1 + 0x708);
      if (*(int *)(param_1 + 0x70c) == 0xf) {
        iVar1 = 6;
      }
      else {
        iVar1 = 7;
      }
      FUN_1018_e220(param_1,param_2,*(int *)(param_1 + 0x70a),iVar1);
      FUN_1010_a1be(CONCAT22(param_2,param_1));
      FUN_1010_a83e(CONCAT22(param_2,param_1),0,1,0);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_100));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_10c));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_114));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
      FUN_1000_5c28(local_158,unaff_SS);
      return;
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_100));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_10c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_114));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
    FUN_1000_5c28(local_158,unaff_SS);
  }
  FUN_1018_ef8e(param_1,param_2);
  return;
}


