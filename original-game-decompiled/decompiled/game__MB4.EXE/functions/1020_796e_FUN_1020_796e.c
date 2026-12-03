
/* ==== FUN_1020_796e @ 1020:796e ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_796e(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, undefined4 param_7, undefined2 * param_8, undefined2 param_9)
 * body: 1020:796e-1020:7a5d
 */

undefined2 * __stdcall16far
FUN_1020_796e(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,undefined4 param_7,undefined2 *param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 local_1a [2];
  undefined4 local_12 [2];
  undefined4 local_a [2];
  
  do {
    iVar2 = FUN_1000_3b5a(&param_3,unaff_SS,'!');
    puVar1 = param_8;
    if (iVar2 == -1) {
      uVar6 = GETTEXTEXTENT(0x1000,param_5,param_3,param_4);
      *puVar1 = (int)uVar6;
      puVar1[1] = (int)((ulong)uVar6 >> 0x10);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&param_3));
      return (undefined2 *)CONCAT22(param_9,puVar1);
    }
    uVar8 = (undefined1)unaff_SS;
    uVar10 = (undefined1)((uint)unaff_SS >> 8);
    if (iVar2 == 0) {
      puVar5 = FUN_1000_843c((int *)CONCAT22(unaff_SS,&param_3),1,local_a,unaff_SS);
LAB_1020_79a0:
      FUN_1000_385e(&param_3,unaff_SS,(undefined2 *)(undefined4 *)puVar5,
                    (int)((ulong)puVar5 >> 0x10));
      puVar3 = local_a;
    }
    else {
      if (param_5 - iVar2 == 1) {
        puVar5 = FUN_1000_853a((int *)CONCAT22(unaff_SS,&param_3),iVar2,local_a,unaff_SS);
        goto LAB_1020_79a0;
      }
      puVar3 = local_12;
      uVar9 = uVar8;
      uVar11 = uVar10;
      puVar5 = FUN_1000_853a((int *)CONCAT22(unaff_SS,&param_3),iVar2,local_1a,unaff_SS);
      uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
      puVar7 = (undefined4 *)puVar5;
      puVar5 = FUN_1000_843c((int *)CONCAT22(unaff_SS,&param_3),iVar2 + 1,local_a,unaff_SS);
      puVar5 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                             (undefined2 *)puVar7,uVar4,puVar3,CONCAT11(uVar11,uVar9));
      FUN_1000_385e(&param_3,unaff_SS,(undefined2 *)(undefined4 *)puVar5,
                    (int)((ulong)puVar5 >> 0x10));
      FUN_1000_3736((int *)CONCAT13(uVar10,CONCAT12(uVar8,local_12)));
      FUN_1000_3736((int *)CONCAT13(uVar10,CONCAT12(uVar8,local_a)));
      puVar3 = local_1a;
    }
    FUN_1000_3736((int *)CONCAT13(uVar10,CONCAT12(uVar8,puVar3)));
  } while( true );
}


