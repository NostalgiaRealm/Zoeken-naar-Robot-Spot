
/* ==== FUN_1010_71c6 @ 1010:71c6 ==== 
 * signature: int __stdcall16far FUN_1010_71c6(undefined4 * param_1, int param_2)
 * body: 1010:71c6-1010:722a;1010:722c-1010:72fa;1010:72fc-1010:7328;1010:732a-1010:7599
 */

int __stdcall16far FUN_1010_71c6(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 *puVar6;
  int *piVar7;
  undefined2 local_bc;
  code *local_ba;
  code *local_b8;
  char *local_b6;
  int local_b4;
  char local_b2 [80];
  undefined2 *local_62;
  undefined2 local_60;
  int local_36;
  undefined2 local_34;
  undefined2 local_2e;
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
  
  local_4 = DAT_1048_05d6;
  DAT_1048_05d6 = 0;
  local_8 = *(int *)((undefined4 *)param_1 + 0x2d);
  local_a = *(int *)((int)(undefined4 *)param_1 + 0xb6);
  local_b6 = (char *)0x1952;
  local_b4 = 0x1010;
  iVar2 = LSTRCMP(unaff_CS,0x1952,0x1010,*(undefined2 *)((undefined4 *)param_1 + 0x3d));
  if (((param_2 == 0) && (iVar2 != 0)) && (local_4 == 0)) {
    return 0;
  }
  FUN_1020_0e50((undefined2 **)CONCAT22(unaff_SS,&local_62),0,0,0x94);
  FUN_1000_367a(&local_36,unaff_SS);
  local_62 = (undefined2 *)&DAT_1048_977e;
  local_60 = 0x1010;
  FUN_1000_388e(&local_36,unaff_SS,local_b6,local_b4);
  local_2e = 1;
  FUN_1000_388e(&local_36,unaff_SS,local_b6,local_b4);
  local_2e = 1;
  do {
    uVar5 = 0x1000;
    iVar2 = FUN_1000_5e04((undefined2 **)CONCAT22(unaff_SS,&local_62));
    if (iVar2 == 2) {
      if (param_2 != 0) goto LAB_1010_72df;
      uVar5 = 0x1008;
      iVar2 = FUN_1008_208c(0xffff,4,0x9d1d);
      if (iVar2 == 6) {
        FUN_1000_ae1c((undefined4 *)param_1,param_1._2_2_);
        local_6 = 1;
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_36));
        FUN_1000_5c28(&local_62,unaff_SS);
        return 1;
      }
    }
    iVar2 = LSTRCMP(uVar5,local_b6,local_b4,local_36);
  } while (iVar2 == 0);
  if (local_4 == 0) {
    iVar2 = LSTRCMP(0x1578,local_36,local_34,*(undefined2 *)((undefined4 *)param_1 + 0x3d));
    if (iVar2 == 0) {
LAB_1010_72df:
      local_6 = 0;
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_36));
      FUN_1000_5c28(&local_62,unaff_SS);
      return 0;
    }
    FUN_1010_677e(param_1,0);
    FUN_1010_5360((int)(undefined4 *)param_1,param_1._2_2_);
  }
  FUN_1000_385e((int *)((undefined4 *)param_1 + 0x3d),param_1._2_2_,&local_36,unaff_SS);
  FUN_1010_420c(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  puVar6 = (undefined4 *)(*(code *)*puVar1)(0x1010,param_1);
  local_4 = (int)((ulong)puVar6 >> 0x10);
  puVar3 = (undefined4 *)puVar6;
  FUN_1000_3698((undefined4 *)&local_24,unaff_SS,(int *)((undefined4 *)param_1 + 0x3f),param_1._2_2_
               );
  FUN_1000_3698((undefined4 *)&local_1c,unaff_SS,(int *)(puVar3 + 7),local_4);
  uVar5 = local_22;
  iVar2 = LSTRCMP(0x1000,local_1c,local_1a,local_24);
  if (iVar2 != 0) {
    uVar4 = (undefined2)((ulong)*puVar3 >> 0x10);
    iVar2 = (int)*puVar3;
    local_ba = (code *)*(undefined2 *)(iVar2 + 0x4c);
    local_bc = *(undefined2 *)(iVar2 + 0x4e);
    local_b8 = (code *)local_bc;
    iVar2 = (*local_ba)(0x1578,puVar3,local_4,local_24,local_22,uVar5);
    if (iVar2 == 0) {
      (*local_ba)(0x1578,puVar3,local_4,local_1c,local_1a);
      FUN_1000_385e((int *)((undefined4 *)param_1 + 0x3f),param_1._2_2_,&local_1c,unaff_SS);
    }
  }
  if (*(int *)((undefined4 *)param_1 + 0x2d) == -0x639a) {
    FUN_1010_69c0(param_1);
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
      uVar5 = 0x9cac;
    }
    else {
      uVar5 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x106);
    }
    FUN_1000_6264(&local_c,unaff_SS,uVar5);
    FUN_1000_6264(local_14,unaff_SS,*(undefined2 *)((undefined4 *)param_1 + 0x41));
    FUN_1010_661c(param_1,(int *)CONCAT22(unaff_SS,&local_c),1);
    FUN_1010_661c(param_1,(int *)CONCAT22(unaff_SS,local_14),2);
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_c));
    _WSPRINTF(0x1000,local_b2);
    FUN_1010_661c(param_1,(int *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x3d),3);
    iVar2 = 4;
    piVar7 = (int *)FUN_1000_37a6((undefined4 *)local_2c,unaff_SS,local_b2,unaff_SS);
    FUN_1010_661c(param_1,piVar7,iVar2);
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_2c));
  }
  else {
    FUN_1010_6b9e(param_1);
  }
  iVar2 = local_4;
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1c));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_24));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_36));
  FUN_1000_5c28(&local_62,unaff_SS);
  return iVar2;
}


