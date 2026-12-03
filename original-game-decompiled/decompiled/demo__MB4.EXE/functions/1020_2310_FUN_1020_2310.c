
/* ==== FUN_1020_2310 @ 1020:2310 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_2310(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1020:2310-1020:2460
 */

undefined4 * __stdcall16far
FUN_1020_2310(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined2 uVar8;
  char local_3e [10];
  int local_34 [4];
  int local_2c [4];
  int local_24 [4];
  int local_1c [4];
  int local_14 [4];
  int local_c [2];
  int local_8;
  int local_4;
  
  _WSPRINTF();
  FUN_1000_37a6((undefined4 *)local_c,unaff_SS,local_3e,unaff_SS);
  iVar2 = param_3;
  if (0 < param_3) {
    do {
      FUN_1000_83f8(local_c,unaff_SS,(char *)0x4156,0x1020);
      param_3 = param_3 + -1;
      iVar2 = 0;
    } while (param_3 != 0);
  }
  if (iVar2 < 0) {
    iVar2 = local_8 + iVar2;
    FUN_1000_367a(local_14,unaff_SS);
    if (iVar2 < 0) {
      FUN_1000_388e(local_14,unaff_SS,(char *)0x4158,0x1020);
      if (iVar2 < 0) {
        iVar1 = -iVar2;
        local_4 = iVar2;
        do {
          FUN_1000_83f8(local_14,unaff_SS,(char *)0x4156,0x1020);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      FUN_1000_8460(local_14,unaff_SS,local_c,unaff_SS);
    }
    else {
      piVar7 = local_1c;
      piVar5 = local_24;
      uVar6 = unaff_SS;
      uVar8 = unaff_SS;
      puVar3 = FUN_1000_858e((int *)CONCAT22(unaff_SS,local_c),iVar2,(undefined4 *)local_2c,unaff_SS
                            );
      puVar3 = FUN_1000_3994((char *)0x4158,0x1020,(undefined2 *)puVar3,(undefined4 *)piVar5,uVar6);
      puVar4 = FUN_1000_8490((int *)CONCAT22(unaff_SS,local_c),iVar2,(undefined4 *)local_34,unaff_SS
                            );
      puVar3 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),
                             (undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                             (undefined4 *)piVar7,uVar8);
      FUN_1000_385e(local_14,unaff_SS,(undefined2 *)(undefined4 *)puVar3,
                    (int)((ulong)puVar3 >> 0x10));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1c));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_34));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_24));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_2c));
    }
    FUN_1000_385e(local_c,unaff_SS,local_14,unaff_SS);
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
  }
  FUN_1000_3698(param_5,param_6,local_c,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
  return (undefined4 *)CONCAT22(param_6,param_5);
}


