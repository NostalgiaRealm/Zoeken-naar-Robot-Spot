
/* ==== FUN_1010_9224 @ 1010:9224 ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_9224(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1010:9224-1010:9370
 */

undefined4 * __stdcall16far
FUN_1010_9224(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined2 uVar7;
  char local_3c [10];
  int local_32 [4];
  int local_2a [4];
  int local_22 [4];
  int local_1a [4];
  int local_12 [4];
  int local_a [2];
  int local_6;
  
  _WSPRINTF();
  FUN_1000_1b00((undefined4 *)local_a,unaff_SS,local_3c,unaff_SS);
  for (; 0 < param_3; param_3 = param_3 + -1) {
    FUN_1000_6756(local_a,unaff_SS,(char *)0xb086,0x1010);
  }
  if (param_3 < 0) {
    iVar1 = param_3 + local_6;
    FUN_1000_19d4(local_12,unaff_SS);
    if (iVar1 < 0) {
      FUN_1000_1be8(local_12,unaff_SS,(char *)0xb088,0x1010);
      for (; iVar1 < 0; iVar1 = iVar1 + 1) {
        FUN_1000_6756(local_12,unaff_SS,(char *)0xb086,0x1010);
      }
      FUN_1000_67be(local_12,unaff_SS,local_a,unaff_SS);
    }
    else {
      piVar6 = local_1a;
      piVar4 = local_22;
      uVar5 = unaff_SS;
      uVar7 = unaff_SS;
      puVar2 = FUN_1000_68ec((int *)CONCAT22(unaff_SS,local_a),iVar1,(undefined4 *)local_2a,unaff_SS
                            );
      puVar2 = FUN_1000_1cee((char *)0xb088,0x1010,(undefined2 *)puVar2,(undefined4 *)piVar4,uVar5);
      puVar3 = FUN_1000_67ee((int *)CONCAT22(unaff_SS,local_a),iVar1,(undefined4 *)local_32,unaff_SS
                            );
      puVar2 = FUN_1000_1c8c((undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                             (undefined2 *)(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                             (undefined4 *)piVar6,uVar7);
      FUN_1000_1bb8(local_12,unaff_SS,(undefined2 *)(undefined4 *)puVar2,
                    (int)((ulong)puVar2 >> 0x10));
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_1a));
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_32));
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_22));
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_2a));
    }
    FUN_1000_1bb8(local_a,unaff_SS,local_12,unaff_SS);
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
  }
  FUN_1000_19f2(param_5,param_6,local_a,unaff_SS);
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_6,param_5);
}


