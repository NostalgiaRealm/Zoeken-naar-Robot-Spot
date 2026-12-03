
/* ==== FUN_1000_b7f8 @ 1000:b7f8 ==== 
 * signature: undefined __stdcall16far FUN_1000_b7f8(undefined4 * param_1, int param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:b7f8-1000:b99b
 */

void __stdcall16far
FUN_1000_b7f8(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  uint in_stack_0000ffc4;
  undefined4 *in_stack_0000ffc6;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  undefined4 local_26;
  uint local_22;
  uint local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  uint local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  iVar8 = (int)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  FUN_1008_3fb4(*(int *)(puVar6 + 5));
  if (param_2 == 0) {
    uVar9 = 0x1000;
    FUN_1000_67f2((undefined2 *)&local_26,unaff_SS);
    uVar11 = param_4;
    local_1e = param_4;
    if (*(int *)((int)param_4 + 4) != DAT_1048_7d5a) {
      uVar9 = 0x1000;
      local_6 = FUN_1000_4dac((int)puVar6,iVar8);
      uVar11 = CONCAT22(local_c._2_2_,(undefined2)local_c);
      if (local_6 != 0) {
        uVar9 = 0x1590;
        uVar4 = GETMENU(0x1000,*(undefined2 *)((int)local_6 + 0x14));
        uVar11 = CONCAT22(local_c._2_2_,(undefined2)local_c);
        if (uVar4 != 0) {
          uVar5 = GETMENUITEMCOUNT(0x1590,uVar4);
          local_6 = (ulong)uVar5;
          uVar2 = local_6;
          local_6._2_2_ = 0;
          iVar7 = local_6._2_2_;
          local_8 = uVar4;
          local_6 = uVar2;
          while( true ) {
            uVar9 = 0x1590;
            uVar11 = CONCAT22(local_c._2_2_,(undefined2)local_c);
            if ((int)local_6 <= iVar7) break;
            iVar3 = GETSUBMENU(0x1590,iVar7);
            if (*(int *)((int)param_4 + 4) == iVar3) {
              uVar9 = 0x1000;
              uVar11 = FUN_1000_63b6(local_8);
              break;
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
    }
    local_c = uVar11;
    local_e = GETMENUITEMCOUNT(uVar9,*(undefined2 *)((int)param_4 + 4));
    uVar9 = 0x1590;
    for (local_20 = 0; local_20 < local_e; local_20 = local_20 + 1) {
      uVar14 = *(undefined2 *)((int)param_4 + 4);
      uVar10 = 0x1590;
      local_22 = GETMENUITEMID(uVar9,local_20);
      if (local_22 != 0) {
        if (local_22 == 0xffff) {
          uVar9 = *(undefined2 *)((int)param_4 + 4);
          uVar4 = GETSUBMENU(0x1590,local_20);
          uVar10 = 0x1000;
          in_stack_0000ffc6 = (undefined4 *)0xb919;
          local_1a = FUN_1000_63b6(uVar4);
          iVar7 = (int)((ulong)local_1a >> 0x10);
          if (iVar7 != 0 || (int)local_1a != 0) {
            puVar12 = (undefined4 *)*(undefined2 *)((int)local_1a + 4);
            in_stack_0000ffc6 = (undefined4 *)&DAT_1048_1000;
            uVar10 = 0x1590;
            in_stack_0000ffc4 = 0xb934;
            local_22 = GETMENUITEMID(0x1000,0);
            puVar13 = (undefined4 *)CONCAT22(uVar9,puVar12);
            if ((local_22 != 0) && (local_22 != 0xffff)) {
              in_stack_0000ffc4 = 0;
              puVar1 = param_1;
              goto LAB_1000_b946;
            }
          }
        }
        else {
          local_1a = 0;
          if ((*(int *)(puVar6 + 7) == 0) || (0xefff < local_22)) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
          puVar13 = param_1;
          puVar1 = (undefined4 *)CONCAT22(uVar9,in_stack_0000ffc6);
LAB_1000_b946:
          FUN_1000_6a5c((undefined4 *)CONCAT22(unaff_SS,&local_26),in_stack_0000ffc4,
                        (undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
          in_stack_0000ffc6 = (undefined4 *)&DAT_1048_1000;
          in_stack_0000ffc4 = 0xb95c;
          uVar4 = GETMENUITEMCOUNT(0x1000,*(undefined2 *)((int)param_4 + 4),puVar13,uVar14);
          if (uVar4 < local_e) {
            local_6 = CONCAT22(uVar4,(int)local_6);
            for (local_20 = local_20 + (uVar4 - local_e); local_20 < uVar4; local_20 = local_20 + 1)
            {
              in_stack_0000ffc6 = (undefined4 *)*(undefined2 *)((int)param_4 + 4);
              in_stack_0000ffc4 = local_20;
              uVar5 = GETMENUITEMID();
              if (uVar5 != local_22) break;
            }
          }
          uVar10 = 0x1590;
          local_e = uVar4;
        }
      }
      uVar9 = uVar10;
    }
  }
  return;
}


