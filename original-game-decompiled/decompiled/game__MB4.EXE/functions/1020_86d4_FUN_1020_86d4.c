
/* ==== FUN_1020_86d4 @ 1020:86d4 ==== 
 * signature: undefined __stdcall16far FUN_1020_86d4(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, char param_7, int * param_8, undefined2 param_9)
 * body: 1020:86d4-1020:87c0;1020:87c2-1020:8893
 */

void __stdcall16far
FUN_1020_86d4(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,char param_7,int *param_8,undefined2 param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  char local_2e [10];
  int local_24 [4];
  int local_1c [4];
  int local_14 [4];
  int local_c [4];
  int local_4;
  
  piVar1 = local_c;
  uVar9 = (undefined1)unaff_SS;
  uVar11 = (undefined1)((uint)unaff_SS >> 8);
  uVar10 = uVar9;
  uVar12 = uVar11;
  puVar5 = FUN_1000_3a04((int *)CONCAT22(param_9,param_8),(char *)0x96d4,0x1010,
                         (undefined4 *)local_14,unaff_SS);
  puVar5 = FUN_1000_3994((char *)0x96d4,0x1010,(undefined2 *)puVar5,(undefined4 *)piVar1,
                         CONCAT11(uVar12,uVar10));
  FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  piVar1 = local_c;
  do {
    FUN_1000_3736((int *)CONCAT13(uVar11,CONCAT12(uVar9,piVar1)));
    piVar1 = local_14;
    while( true ) {
      FUN_1000_3736((int *)CONCAT13(uVar11,CONCAT12(uVar9,piVar1)));
      iVar2 = FUN_1000_3b5a(param_8,param_9,param_7);
      if (iVar2 == -1) {
        puVar5 = FUN_1000_846a((int *)CONCAT22(param_9,param_8),param_8[2] + -2,1,
                               (undefined4 *)local_c,unaff_SS);
        FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar5,
                      (int)((ulong)puVar5 >> 0x10));
        FUN_1000_3736((int *)CONCAT13(uVar11,CONCAT12(uVar9,local_c)));
        return;
      }
      uVar4 = (undefined2)((ulong)*(undefined4 *)param_8 >> 0x10);
      iVar3 = (int)*(undefined4 *)param_8 + iVar2;
      if (*(char *)(iVar3 + 1) == 's') break;
      _WSPRINTF(0x1000,local_2e);
      piVar1 = local_c;
      piVar7 = local_14;
      iVar3 = unaff_SS;
      iVar8 = unaff_SS;
      puVar5 = FUN_1000_853a((int *)CONCAT22(param_9,param_8),iVar2,(undefined4 *)local_1c,unaff_SS)
      ;
      puVar5 = FUN_1000_3994(local_2e,unaff_SS,(undefined2 *)puVar5,(undefined4 *)piVar7,iVar3);
      puVar6 = FUN_1000_843c((int *)CONCAT22(param_9,param_8),iVar2 + 2,(undefined4 *)local_24,
                             unaff_SS);
      puVar5 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),
                             (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                             (undefined4 *)piVar1,iVar8);
      FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10))
      ;
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_24));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
      piVar1 = local_1c;
    }
    local_4 = *(char *)(iVar3 + 2) + -0x30;
    piVar1 = local_24;
    piVar7 = local_1c;
    iVar3 = unaff_SS;
    uVar10 = uVar9;
    uVar12 = uVar11;
    puVar5 = FUN_1000_853a((int *)CONCAT22(param_9,param_8),iVar2,(undefined4 *)local_14,unaff_SS);
    puVar5 = FUN_1000_3932((undefined2 *)(local_4 * 8 + param_3),param_4,
                           (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                           (undefined4 *)piVar7,iVar3);
    puVar6 = FUN_1000_843c((int *)CONCAT22(param_9,param_8),iVar2 + 3,(undefined4 *)local_c,unaff_SS
                          );
    puVar5 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),
                           (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                           (undefined4 *)piVar1,CONCAT11(uVar12,uVar10));
    FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
    FUN_1000_3736((int *)CONCAT13(uVar11,CONCAT12(uVar9,local_24)));
    FUN_1000_3736((int *)CONCAT13(uVar11,CONCAT12(uVar9,local_c)));
    piVar1 = local_1c;
  } while( true );
}


