
/* ==== FUN_1020_8134 @ 1020:8134 ==== 
 * signature: undefined __stdcall16far FUN_1020_8134(int param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined4 * param_5)
 * body: 1020:8134-1020:824a;1020:824c-1020:8428
 */

void __stdcall16far
FUN_1020_8134(int param_1,undefined2 param_2,int *param_3,undefined2 param_4,undefined4 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_SS;
  undefined4 *puVar10;
  undefined2 *puVar11;
  int in_stack_0000ff66;
  undefined2 in_stack_0000ff68;
  int iVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  int local_7e [20];
  int local_56 [10];
  int local_42 [10];
  uint local_2e [5];
  undefined4 local_24 [2];
  undefined1 *local_1c;
  int local_e;
  int local_c;
  int local_a;
  uint *local_8;
  uint *local_6;
  
  FUN_1008_af78((undefined *)0x367a,0x1000,5,8,local_7e,unaff_SS);
  FUN_1008_af78((undefined *)(undefined2 *)&DAT_1048_97b8,0x1020,5,4,local_42,unaff_SS);
  FUN_1008_af78((undefined *)(undefined2 *)&DAT_1048_97b8,0x1020,5,4,local_56,unaff_SS);
  puVar11 = (undefined2 *)((int)*param_5 + 0x38);
  (*(code *)*puVar11)();
  iVar8 = 0;
  iVar12 = -0x7e58;
  FUN_1000_385e(local_7e,unaff_SS,(undefined2 *)(param_1 + 0x3c),param_2);
  piVar5 = local_7e;
  while( true ) {
    iVar3 = FUN_1000_3b5a(piVar5,unaff_SS,'\n');
    uVar15 = (undefined1)unaff_SS;
    uVar17 = (undefined1)((uint)unaff_SS >> 8);
    if (iVar3 == -1) break;
    puVar10 = FUN_1000_843c((int *)CONCAT22(unaff_SS,piVar5),iVar3 + 1,local_24,unaff_SS);
    FUN_1000_385e(piVar5 + 4,unaff_SS,(undefined2 *)(undefined4 *)puVar10,
                  (int)((ulong)puVar10 >> 0x10));
    FUN_1000_3736((int *)CONCAT13(uVar17,CONCAT12(uVar15,local_24)));
    in_stack_0000ff68 = 0x81e8;
    puVar10 = FUN_1000_853a((int *)CONCAT22(unaff_SS,piVar5),iVar3,local_24,unaff_SS);
    iVar12 = -0x7e0f;
    FUN_1000_385e(piVar5,unaff_SS,(undefined2 *)(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10))
    ;
    FUN_1000_3736((int *)CONCAT13(uVar17,CONCAT12(uVar15,local_24)));
    piVar5 = piVar5 + 4;
    iVar8 = iVar8 + 1;
  }
  local_a = 0;
  local_e = 0;
  iVar3 = iVar8 + 1;
  if (0 < iVar3) {
    iVar6 = 0;
    local_8 = local_2e;
    piVar5 = local_7e;
    local_c = iVar3;
    do {
      uVar13 = 0x8240;
      iVar4 = FUN_1000_3b5a(piVar5,unaff_SS,'=');
      *local_8 = (uint)(iVar4 != -1);
      if ((iVar4 != -1) == 0) {
        puVar14 = local_24;
        local_1c = &stack0xff66;
        uVar16 = uVar15;
        uVar18 = uVar17;
        puVar10 = param_5;
        FUN_1000_3698((undefined4 *)&stack0xff66,unaff_SS,piVar5,unaff_SS);
        puVar11 = FUN_1020_796e(param_1,param_2,in_stack_0000ff66,in_stack_0000ff68,iVar12,uVar13,
                                puVar10,(undefined2 *)puVar14,CONCAT11(uVar18,uVar16));
        uVar13 = ((undefined2 *)puVar11)[1];
        *(undefined2 *)((int)local_42 + iVar6) = *puVar11;
        *(undefined2 *)((int)local_42 + iVar6 + 2) = uVar13;
        iVar2 = local_e;
      }
      else {
        puVar14 = local_24;
        local_1c = &stack0xff66;
        uVar16 = uVar15;
        uVar18 = uVar17;
        puVar10 = param_5;
        FUN_1000_853a((int *)CONCAT22(unaff_SS,piVar5),iVar4,(undefined4 *)&stack0xff66,unaff_SS);
        puVar11 = FUN_1020_796e(param_1,param_2,in_stack_0000ff66,in_stack_0000ff68,iVar12,uVar13,
                                puVar10,(undefined2 *)puVar14,CONCAT11(uVar18,uVar16));
        uVar1 = ((undefined2 *)puVar11)[1];
        *(undefined2 *)((int)local_42 + iVar6) = *puVar11;
        *(undefined2 *)((int)local_42 + iVar6 + 2) = uVar1;
        puVar14 = local_24;
        local_1c = &stack0xff66;
        uVar16 = uVar15;
        uVar18 = uVar17;
        puVar10 = param_5;
        FUN_1000_843c((int *)CONCAT22(unaff_SS,piVar5),iVar4,(undefined4 *)&stack0xff66,unaff_SS);
        puVar11 = FUN_1020_796e(param_1,param_2,in_stack_0000ff66,in_stack_0000ff68,iVar12,uVar13,
                                puVar10,(undefined2 *)puVar14,CONCAT11(uVar18,uVar16));
        uVar13 = ((undefined2 *)puVar11)[1];
        *(undefined2 *)((int)local_56 + iVar6) = *puVar11;
        *(undefined2 *)((int)local_56 + iVar6 + 2) = uVar13;
        iVar4 = *(int *)((int)local_42 + iVar6);
        if (*(int *)((int)local_42 + iVar6) < local_a) {
          iVar4 = local_a;
        }
        iVar2 = *(int *)((int)local_56 + iVar6);
        local_a = iVar4;
        if (*(int *)((int)local_56 + iVar6) < local_e) {
          iVar2 = local_e;
        }
      }
      local_e = iVar2;
      iVar6 = iVar6 + 4;
      local_8 = local_8 + 1;
      piVar5 = piVar5 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar12 = param_3[2];
  iVar6 = *param_3;
  iVar4 = param_3[3];
  iVar2 = param_3[1];
  local_24[0] = GETTEXTEXTENT();
  iVar7 = -(int)((ulong)local_24[0] >> 0x10);
  if (0 < iVar3) {
    local_6 = local_2e;
    local_8 = (uint *)local_7e;
    iVar9 = 0;
    local_c = iVar3;
    do {
      iVar7 = (iVar4 - iVar2) / (iVar8 + 2) + iVar7;
      FUN_1020_7a5e(CONCAT22(param_2,param_1),*local_6,*(undefined2 *)((int)local_56 + iVar9),
                    *(undefined2 *)((int)local_56 + iVar9 + 2),*(int *)((int)local_42 + iVar9),
                    *(undefined2 *)((int)local_42 + iVar9 + 2),(int *)local_8,unaff_SS,
                    (((iVar12 - iVar6) - local_e) - local_a) / 2 + local_a,iVar7,
                    (int *)CONCAT22(param_4,param_3),param_5);
      local_6 = local_6 + 1;
      iVar9 = iVar9 + 4;
      local_8 = local_8 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  puVar11 = (undefined2 *)((int)*param_5 + 0x38);
  (*(code *)*puVar11)();
  FUN_1008_af4e((undefined *)0x3736,0x1000,5,8,local_7e,unaff_SS);
  return;
}


