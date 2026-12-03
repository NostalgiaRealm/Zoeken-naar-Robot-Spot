
/* ==== FUN_1020_8894 @ 1020:8894 ==== 
 * signature: undefined __stdcall16far FUN_1020_8894(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, char param_7, int * param_8, undefined2 param_9)
 * body: 1020:8894-1020:8980;1020:8982-1020:8a8b
 */

void __stdcall16far
FUN_1020_8894(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,char param_7,int *param_8,undefined2 param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  char local_3e [10];
  int local_34 [4];
  undefined4 local_2c [2];
  int local_24 [4];
  int local_1c [4];
  int local_14 [4];
  undefined4 local_c [2];
  int local_4;
  
  piVar1 = local_14;
  uVar12 = (undefined1)unaff_SS;
  uVar14 = (undefined1)((uint)unaff_SS >> 8);
  uVar13 = uVar12;
  uVar15 = uVar14;
  puVar6 = FUN_1000_3a04((int *)CONCAT22(param_9,param_8),(char *)0x96d4,0x1010,local_c,unaff_SS);
  puVar6 = FUN_1000_3994((char *)0x96d4,0x1010,(undefined2 *)puVar6,(undefined4 *)piVar1,
                         CONCAT11(uVar15,uVar13));
  FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10));
  piVar1 = local_14;
  do {
    FUN_1000_3736((int *)CONCAT13(uVar14,CONCAT12(uVar12,piVar1)));
    puVar2 = local_c;
    while( true ) {
      FUN_1000_3736((int *)CONCAT13(uVar14,CONCAT12(uVar12,puVar2)));
      iVar3 = FUN_1000_3b5a(param_8,param_9,param_7);
      if (iVar3 == -1) {
        puVar6 = FUN_1000_846a((int *)CONCAT22(param_9,param_8),param_8[2] + -2,1,local_c,unaff_SS);
        FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar6,
                      (int)((ulong)puVar6 >> 0x10));
        FUN_1000_3736((int *)CONCAT13(uVar14,CONCAT12(uVar12,local_c)));
        return;
      }
      uVar5 = (undefined2)((ulong)*(undefined4 *)param_8 >> 0x10);
      iVar4 = (int)*(undefined4 *)param_8 + iVar3;
      if (*(char *)(iVar4 + 1) == 's') break;
      _WSPRINTF(0x1000,local_3e);
      piVar1 = local_1c;
      piVar9 = local_24;
      iVar4 = unaff_SS;
      iVar10 = unaff_SS;
      puVar6 = FUN_1000_853a((int *)CONCAT22(param_9,param_8),iVar3,local_2c,unaff_SS);
      puVar6 = FUN_1000_3994(local_3e,unaff_SS,(undefined2 *)puVar6,(undefined4 *)piVar9,iVar4);
      puVar7 = FUN_1000_843c((int *)CONCAT22(param_9,param_8),iVar3 + 2,(undefined4 *)local_34,
                             unaff_SS);
      puVar6 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10),
                             (undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),
                             (undefined4 *)piVar1,iVar10);
      FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10))
      ;
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1c));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_34));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_24));
      puVar2 = local_2c;
    }
    local_4 = *(char *)(iVar4 + 2) + -0x30;
    piVar1 = local_34;
    puVar2 = local_2c;
    piVar9 = local_24;
    piVar8 = local_1c;
    iVar4 = unaff_SS;
    iVar10 = unaff_SS;
    iVar11 = unaff_SS;
    uVar13 = uVar12;
    uVar15 = uVar14;
    puVar6 = FUN_1000_853a((int *)CONCAT22(param_9,param_8),iVar3,local_c,unaff_SS);
    puVar6 = FUN_1000_3994((char *)0x990a,0x1020,(undefined2 *)puVar6,(undefined4 *)piVar8,iVar4);
    puVar6 = FUN_1000_3932((undefined2 *)(local_4 * 8 + param_3),param_4,
                           (undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),
                           (undefined4 *)piVar9,iVar10);
    puVar6 = FUN_1000_3994((char *)0x990a,0x1020,(undefined2 *)puVar6,puVar2,iVar11);
    puVar7 = FUN_1000_843c((int *)CONCAT22(param_9,param_8),iVar3 + 3,(undefined4 *)local_14,
                           unaff_SS);
    puVar6 = FUN_1000_3932((undefined2 *)(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10),
                           (undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),
                           (undefined4 *)piVar1,CONCAT11(uVar15,uVar13));
    FUN_1000_385e(param_8,param_9,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10));
    FUN_1000_3736((int *)CONCAT13(uVar14,CONCAT12(uVar12,local_34)));
    FUN_1000_3736((int *)CONCAT13(uVar14,CONCAT12(uVar12,local_14)));
    FUN_1000_3736((int *)CONCAT13(uVar14,CONCAT12(uVar12,local_2c)));
    FUN_1000_3736((int *)CONCAT13(uVar14,CONCAT12(uVar12,local_24)));
    piVar1 = local_1c;
  } while( true );
}


