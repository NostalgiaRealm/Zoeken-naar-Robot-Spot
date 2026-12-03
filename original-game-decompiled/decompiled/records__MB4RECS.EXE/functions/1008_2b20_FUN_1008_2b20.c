
/* ==== FUN_1008_2b20 @ 1008:2b20 ==== 
 * signature: undefined __stdcall16far FUN_1008_2b20(undefined4 * param_1, undefined4 * param_2)
 * body: 1008:2b20-1008:30c3
 */

void __stdcall16far FUN_1008_2b20(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 uVar10;
  int unaff_SS;
  undefined4 uVar11;
  int *piVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 uVar16;
  undefined1 local_3e [8];
  int local_36;
  int local_34;
  int local_32;
  int local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_22;
  int local_1e [3];
  int local_18;
  undefined4 local_16;
  undefined2 local_12;
  undefined4 local_10;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((*(int *)((undefined4 *)param_1 + 0xf) != 0 ||
       *(int *)((int)(undefined4 *)param_1 + 0x3a) != 0) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x46) != 0)) {
    uVar16 = *(undefined2 *)((undefined4 *)param_1 + 5);
    GETCLIENTRECT(unaff_CS,local_3e,unaff_SS);
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    puVar7 = (undefined4 *)param_2;
    local_22 = (int *)GETVIEWPORTORG(0x1190,*(undefined2 *)((int)puVar7 + 6),uVar16);
    local_24 = 0;
    local_28 = 0xe532;
    local_26 = 0x1008;
    uVar16 = 0x1190;
    uVar11 = GETSYSCOLOR(0x1190,6,2,0);
    uVar3 = CREATEPEN(0x1190,uVar11,uVar16);
    FUN_1008_4d28((int)&local_28,unaff_SS,uVar3);
    local_2a = 0;
    local_2e = 0xe532;
    local_2c = 0x1008;
    uVar16 = 0x1008;
    uVar11 = GETSYSCOLOR(0x1008,0x10,3,0);
    uVar3 = CREATEPEN(0x1190,uVar11,uVar16);
    FUN_1008_4d28((int)&local_2e,unaff_SS,uVar3);
    *(undefined2 *)((int)((undefined4 *)param_1)[0x26] + 6) = 1;
    for (local_c = 0; local_c < *(uint *)((int)(undefined4 *)param_1 + 0x8a); local_c = local_c + 1)
    {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x24);
      local_12 = (*(code *)*puVar1)(0x1008,(undefined4 *)((int)(undefined4 *)param_1 + 0x42),
                                    param_1._2_2_);
      if (param_2 == (undefined4 *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(undefined2 *)(puVar7 + 1);
      }
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x18);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10),uVar16);
      *(int *)((int)((undefined4 *)param_1)[0x26] + 8) =
           *(int *)((undefined4 *)param_1 + 0x22) + local_c;
      uVar11 = *(undefined4 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x26] + 0x28);
      if (*(int *)((undefined4 *)param_1 + 0x22) + local_c <= *(uint *)((int)uVar11 + 0x16)) {
        puVar1 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0x88);
        (*(code *)*puVar1)();
      }
      uVar4 = GETDEVICECAPS(0x1008,10);
      uVar16 = *(undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 6);
      uVar5 = GETDEVICECAPS(0x1190,8);
      uVar13 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a);
      SETRECT(0x1190,uVar4,uVar5,0,0,*(int *)((undefined4 *)param_1 + 0x26) + 0x18);
      uVar4 = *(undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 6);
      uVar10 = 0x1190;
      DPTOLP(0x1190,2,*(int *)((undefined4 *)param_1 + 0x26) + 0x18,
             *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a));
      puVar1 = (undefined2 *)((int)*param_2 + 0x24);
      puVar15 = param_2;
      (*(code *)*puVar1)();
      uVar5 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x56);
      piVar6 = (int *)(*(int *)((undefined4 *)param_1 + 0x15) + local_c * 0x14);
      piVar8 = piVar6 + 6;
      local_a = (int *)CONCAT22(uVar5,piVar8);
      local_6 = (int *)CONCAT22(uVar5,piVar6);
      if (*piVar8 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0xb8);
        (*(code *)*puVar1)(0x1190,param_1,local_c,puVar15,uVar4,uVar13,uVar16);
        if (*(int *)((undefined4 *)param_1 + 0x21) != 0) {
          uVar10 = 0x1008;
          piVar12 = FUN_1008_776e((undefined4 *)param_1,param_1._2_2_,
                                  (int *)CONCAT22(unaff_SS,local_1e));
          uVar16 = (undefined2)((ulong)piVar12 >> 0x10);
          local_10 = (int *)CONCAT22(uVar16,(int *)local_10);
          local_22 = (int *)CONCAT22(-((int *)piVar12)[1],(int *)-*piVar12);
          local_16 = local_22;
        }
      }
      uVar11 = *param_2;
      puVar1 = (undefined2 *)((int)uVar11 + 0x3c);
      (*(code *)*puVar1)(uVar10,puVar7);
      puVar14 = &local_16;
      puVar1 = (undefined2 *)((int)uVar11 + 0x40);
      puVar15 = param_2;
      piVar12 = local_22;
      local_10 = local_22;
      (*(code *)*puVar1)();
      FUN_1008_4896(param_2,0,0,(int *)CONCAT22(unaff_SS,local_1e));
      puVar1 = (undefined2 *)((int)*param_2 + 0x2c);
      (*(code *)*puVar1)(0x1008,param_2,5,puVar15,(int)((ulong)piVar12 >> 0x10),(int *)piVar12,
                         puVar14);
      FUN_1008_43a6(param_2,(int)&local_28,unaff_SS);
      RECTANGLE();
      FUN_1008_43a6(param_2,(int)&local_2e,unaff_SS);
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1008_49dc(param_2,((int *)local_6)[1] + 3,((int *)local_6)[2] + 1,
                    (undefined2 *)CONCAT22(unaff_SS,&local_16));
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1008_4a3c(param_2,((int *)local_6)[3] + 1,((int *)local_6)[2] + 1);
      FUN_1008_49dc(param_2,((int *)local_6)[3] + 1,*local_6 + 3,(int *)CONCAT22(unaff_SS,local_1e))
      ;
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1008_4a3c(param_2,((int *)local_6)[3] + 1,((int *)local_6)[2] + 1);
      local_36 = *local_6 + 1;
      local_34 = ((int *)local_6)[1] + 1;
      local_32 = ((int *)local_6)[2] + -2;
      local_30 = ((int *)local_6)[3] + -2;
      piVar6 = &local_36;
      uVar13 = 0;
      uVar16 = GETSTOCKOBJECT();
      FILLRECT(0x1190,uVar16,uVar13,piVar6);
      puVar1 = (undefined2 *)((int)*param_2 + 0x28);
      (*(code *)*puVar1)(0x1190,param_2,0xffff);
      if ((*(int *)((int)((undefined4 *)param_1)[0x26] + 6) == 0) ||
         (uVar11 = *(undefined4 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x26] + 0x28),
         *(uint *)((int)uVar11 + 0x16) < *(int *)((undefined4 *)param_1 + 0x22) + local_c)) {
        puVar1 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x20);
        (*(code *)*puVar1)(0x1190,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                           *(undefined2 *)((undefined4 *)param_1 + 0x10));
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x28);
        (*(code *)*puVar1)(0x1190,(undefined4 *)((int)(undefined4 *)param_1 + 0x42),param_1._2_2_,
                           local_12);
        if ((local_c == 0) && (1 < *(uint *)((undefined4 *)param_1 + 0x22))) {
          FUN_1008_365c((undefined4 *)param_1,param_1._2_2_,1,
                        *(int *)((undefined4 *)param_1 + 0x22) - 1);
        }
        break;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0xbc);
      (*(code *)*puVar1)(0x1190,param_1,local_c + 1,*(undefined2 *)((undefined4 *)param_1 + 0x22));
      FUN_1008_0242((undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),((int *)local_a)[1],*local_a);
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x78);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10),local_1e + 2);
      FUN_1008_1486(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),(uint *)(local_1e + 2),unaff_SS);
      uVar2 = (ulong)local_6 >> 0x10;
      piVar8 = (int *)local_6;
      piVar6 = (int *)*local_6;
      local_a = (int *)CONCAT22(piVar8[1],piVar6);
      local_1e[0] = 1;
      local_1e[1] = 1;
      local_6 = local_22;
      local_1e[2] = (int)piVar6 + local_1e[2] + 1 + (int)(int *)local_22;
      local_18 = local_18 + piVar8[1] + 1 + local_22._2_2_;
      local_16 = local_22;
      FUN_1008_13be(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),local_1e[2],local_18);
      FUN_1008_13e2(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0xa4);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3a),
                         *(undefined2 *)((undefined4 *)param_1 + 0xf),
                         *(undefined2 *)((undefined4 *)param_1 + 0x26),
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a),
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x20);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x28);
      (*(code *)*puVar1)(0x1008,(undefined4 *)((int)(undefined4 *)param_1 + 0x42),param_1._2_2_,
                         local_12);
    }
    FUN_1008_4d92((int)&local_28,unaff_SS);
    FUN_1008_4d92((int)&local_2e,unaff_SS);
    FUN_1008_4dba(&local_2e,unaff_SS);
    FUN_1008_4dba(&local_28,unaff_SS);
  }
  return;
}


