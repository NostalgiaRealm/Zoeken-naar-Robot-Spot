
/* ==== FUN_1010_4868 @ 1010:4868 ==== 
 * signature: int __stdcall16far FUN_1010_4868(undefined4 * param_1, int param_2)
 * body: 1010:4868-1010:48cc;1010:48ce-1010:4b1a;1010:4b1c-1010:4c8e
 */

int __stdcall16far FUN_1010_4868(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 *puVar6;
  int unaff_SS;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 local_f0;
  code *local_ee;
  code *local_ec;
  char *local_ea;
  int local_e8;
  char local_e6 [80];
  undefined2 local_96;
  undefined2 local_94;
  int local_6a;
  undefined2 local_68;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  int local_34 [4];
  int local_2c [4];
  int local_24;
  undefined2 local_22;
  int local_1c;
  undefined2 local_1a;
  int local_14 [4];
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = DAT_1048_05a6;
  DAT_1048_05a6 = 0;
  local_8 = *(int *)((undefined4 *)param_1 + 0x2d);
  local_a = *(int *)((int)(undefined4 *)param_1 + 0xb6);
  local_ea = (char *)0x1944;
  local_e8 = 0x1010;
  iVar2 = LSTRCMP(unaff_CS,0x1944,0x1010,*(undefined2 *)((undefined4 *)param_1 + 0x3d));
  if (((param_2 != 0) || (iVar2 == 0)) || (local_4 != 0)) {
    FUN_1018_d4ce((undefined2 *)CONCAT22(unaff_SS,&local_96),0,0,0x94);
    FUN_1000_367a(&local_6a,unaff_SS);
    local_96 = 0x6ee2;
    local_94 = 0x1010;
    FUN_1000_388e(&local_6a,unaff_SS,local_ea,local_e8);
    local_62 = 1;
    FUN_1000_388e(&local_6a,unaff_SS,local_ea,local_e8);
    local_62 = 1;
    do {
      puVar6 = (undefined2 *)0x1000;
      iVar2 = FUN_1000_5e16((undefined2 *)CONCAT22(unaff_SS,&local_96));
      if (iVar2 == 2) {
        if (param_2 != 0) goto LAB_1010_4985;
        puVar6 = (undefined2 *)&DAT_1048_1008;
        iVar2 = FUN_1008_20d2(0xffff,4,0x9d1d);
        if (iVar2 == 6) {
          FUN_1000_b090((undefined4 *)param_1,param_1._2_2_);
          local_6 = 1;
          FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_6a));
          FUN_1000_5c3a(&local_96,unaff_SS);
          return 1;
        }
      }
      iVar2 = LSTRCMP(puVar6,local_ea,local_e8,local_6a);
    } while (iVar2 == 0);
    if ((local_4 != 0) ||
       (iVar2 = LSTRCMP(0x1590,local_6a,local_68,*(undefined2 *)((undefined4 *)param_1 + 0x3d)),
       iVar2 != 0)) {
      FUN_1000_385e((int *)((undefined4 *)param_1 + 0x3d),param_1._2_2_,&local_6a,unaff_SS);
      FUN_1010_2d5e(param_1);
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      puVar7 = (undefined4 *)(*(code *)*puVar1)(0x1010,param_1);
      local_4 = (int)((ulong)puVar7 >> 0x10);
      puVar4 = (undefined4 *)puVar7;
      FUN_1000_3698((undefined4 *)&local_1c,unaff_SS,(int *)((undefined4 *)param_1 + 0x3f),
                    param_1._2_2_);
      FUN_1000_3698((undefined4 *)&local_24,unaff_SS,(int *)(puVar4 + 7),local_4);
      uVar3 = local_1a;
      iVar2 = LSTRCMP(0x1000,local_24,local_22,local_1c);
      if (iVar2 != 0) {
        uVar5 = (undefined2)((ulong)*puVar4 >> 0x10);
        iVar2 = (int)*puVar4;
        local_ee = (code *)*(undefined2 *)(iVar2 + 0x4c);
        local_f0 = *(undefined2 *)(iVar2 + 0x4e);
        local_ec = (code *)local_f0;
        iVar2 = (*local_ee)(0x1590,puVar4,local_4,local_1c,local_1a,uVar3);
        if (iVar2 == 0) {
          (*local_ee)(0x1590,puVar4,local_4,local_24,local_22);
          FUN_1000_385e((int *)((undefined4 *)param_1 + 0x3f),param_1._2_2_,&local_24,unaff_SS);
        }
      }
      if (*(int *)((undefined4 *)param_1 + 0x2d) == -0x639a) {
        FUN_1018_d4ce((undefined2 *)CONCAT22(unaff_SS,&local_60),0,0,0xa4);
        FUN_1000_367a(local_34,unaff_SS);
        local_60 = 0x6e62;
        local_5e = 0x1010;
        *(undefined2 *)((undefined4 *)param_1 + 0x2d) = 0x9c66;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0x1ba) = 0;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e2) = 0;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0xb6) = 0x9c6b;
        puVar4 = (undefined4 *)param_1 + 0x31;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          puVar7 = puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 2);
          *(undefined2 *)puVar7 = 0;
        }
        *(undefined2 *)((undefined4 *)param_1 + 0x30) = 0;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0xbe) = 0;
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_34));
        FUN_1000_5c3a(&local_60,unaff_SS);
      }
      if ((*(int *)((undefined4 *)param_1 + 0x2d) == local_8) &&
         ((*(int *)((int)(undefined4 *)param_1 + 0xb6) == local_a ||
          ((*(int *)((undefined4 *)param_1 + 0x2d) != -0x639a && (local_8 != -0x639a)))))) {
        local_4 = 0;
      }
      else {
        local_4 = 1;
      }
      if ((local_4 == 0) && (param_2 == 0)) {
        FUN_1000_367a(&local_c,unaff_SS);
        FUN_1000_367a(local_14,unaff_SS);
        if (*(int *)((int)(undefined4 *)param_1 + 0x106) == -0x6356) {
          uVar3 = 0x9cac;
        }
        else {
          uVar3 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x106);
        }
        FUN_1000_6276(&local_c,unaff_SS,uVar3);
        FUN_1000_6276(local_14,unaff_SS,*(undefined2 *)((undefined4 *)param_1 + 0x41));
        FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,&local_c),1);
        FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,local_14),2);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_c));
        _WSPRINTF(0x1000,local_e6);
        FUN_1010_4206(param_1,(int *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x3d),3);
        iVar2 = 4;
        piVar8 = (int *)FUN_1000_37a6((undefined4 *)local_2c,unaff_SS,local_e6,unaff_SS);
        FUN_1010_4206(param_1,piVar8,iVar2);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_2c));
      }
      else {
        FUN_1010_4368(param_1);
      }
      iVar2 = local_4;
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_24));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1c));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_6a));
      FUN_1000_5c3a(&local_96,unaff_SS);
      return iVar2;
    }
LAB_1010_4985:
    local_6 = 0;
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_6a));
    FUN_1000_5c3a(&local_96,unaff_SS);
  }
  return 0;
}


