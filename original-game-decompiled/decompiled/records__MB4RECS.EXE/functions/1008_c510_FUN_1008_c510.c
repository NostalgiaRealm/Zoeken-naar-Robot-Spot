
/* ==== FUN_1008_c510 @ 1008:c510 ==== 
 * signature: undefined __stdcall16far FUN_1008_c510(int * param_1, undefined4 param_2)
 * body: 1008:c510-1008:c7f8
 */

void __stdcall16far FUN_1008_c510(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  undefined2 uVar12;
  int unaff_SS;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint local_ea [2];
  undefined2 local_e6;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  undefined2 local_dc;
  char local_da [32];
  undefined2 local_ba [16];
  undefined2 local_9a [16];
  undefined2 local_7a [16];
  undefined2 local_5a [16];
  undefined2 local_3a [8];
  undefined2 local_2a [8];
  int local_1a [4];
  undefined4 local_12;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar8 = (int *)param_1;
  iVar11 = (int)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_2 + 6) & 1) != 0) {
    uVar13 = *(undefined4 *)param_1;
    puVar3 = (undefined2 *)((int)uVar13 + 0x38);
    piVar15 = param_1;
    local_12 = (*(code *)*puVar3)();
    puVar3 = (undefined2 *)((int)uVar13 + 0x3c);
    uVar13 = (*(code *)*puVar3)();
    puVar14 = FUN_1000_237e((int)uVar13,(int)((ulong)uVar13 >> 0x10));
    FUN_1008_b2f6(puVar14,piVar15);
    while( true ) {
      iVar4 = FUN_1000_5474(param_2,4,local_ea,unaff_SS);
      if (iVar4 != 4) break;
      FUN_1000_5474(param_2,2,&local_e6,unaff_SS);
      FUN_1000_5474(param_2,2,&local_e4,unaff_SS);
      FUN_1000_5474(param_2,2,&local_e2,unaff_SS);
      FUN_1000_5474(param_2,2,&local_e0,unaff_SS);
      FUN_1000_5474(param_2,2,&local_de,unaff_SS);
      FUN_1000_5474(param_2,2,&local_dc,unaff_SS);
      FUN_1000_5474(param_2,0x20,(undefined2 *)local_da,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_ba,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_9a,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_7a,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_5a,unaff_SS);
      FUN_1000_5474(param_2,0x10,local_3a,unaff_SS);
      FUN_1000_5474(param_2,0x10,local_2a,unaff_SS);
      puVar14 = FUN_1000_0f2c((undefined4 *)local_1a,unaff_SS,(char *)0xcc36,0x1008);
      iVar4 = LSTRCMP(0x1000,local_da,unaff_SS,*(undefined2 *)puVar14);
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_1a));
      if (iVar4 != 0) {
        iVar4 = FUN_1008_ca8e(param_1,(int)local_ea,unaff_SS);
        if (iVar4 == 0) {
          piVar15 = FUN_1008_cb4e((int)piVar8,iVar11,(int)local_ea,unaff_SS);
          iVar4 = (int)((ulong)piVar15 >> 0x10);
          piVar6 = (int *)piVar15;
          local_c = iVar4;
          piVar5 = (int *)FUN_1008_9db6(0xc);
          local_a = (int *)CONCAT22(iVar4,(int *)local_a);
          if (iVar4 == 0 && piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
            local_6 = (int *)((ulong)local_6 & 0xffff);
          }
          else {
            FUN_1000_0e00(piVar5 + 2,iVar4);
            local_6 = (int *)CONCAT22(iVar4,piVar5);
          }
          iVar4 = piVar6[1];
          iVar7 = local_6._2_2_;
          *piVar5 = *piVar6;
          piVar5[1] = iVar4;
          FUN_1000_1014(piVar5 + 2,local_6._2_2_,local_da,unaff_SS);
          *piVar6 = (int)piVar5;
          piVar6[1] = iVar7;
          piVar8[0x35] = piVar8[0x35] + 1;
        }
        iVar4 = FUN_1008_caec((int)piVar8,iVar11,(int)local_ea,unaff_SS);
        if (iVar4 != 0) {
          local_a = FUN_1008_cba8((int)piVar8,iVar11,local_ea,unaff_SS);
          iVar7 = (int)((ulong)local_a >> 0x10);
          piVar6 = (int *)FUN_1008_9db6(0xd4);
          local_6 = (int *)CONCAT22(iVar7,piVar6);
          uVar12 = (undefined2)((ulong)local_a >> 0x10);
          iVar4 = ((int *)local_a)[1];
          *local_6 = *local_a;
          piVar6[1] = iVar4;
          puVar10 = (uint *)(piVar6 + 2);
          puVar9 = local_ea;
          for (iVar4 = 0x68; iVar4 != 0; iVar4 = iVar4 + -1) {
            puVar2 = puVar10;
            puVar10 = puVar10 + 1;
            puVar1 = puVar9;
            puVar9 = puVar9 + 1;
            *puVar2 = *puVar1;
          }
          *local_a = (int)piVar6;
          ((int *)local_a)[1] = iVar7;
          piVar8[0x34] = piVar8[0x34] + 1;
        }
      }
    }
  }
  if (piVar8[0x35] == 0) {
    FUN_1000_adae(0xffff,0,0xa02e);
  }
  return;
}


