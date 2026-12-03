
/* ==== FUN_1008_54fe @ 1008:54fe ==== 
 * signature: undefined __stdcall16far FUN_1008_54fe(undefined4 * param_1)
 * body: 1008:54fe-1008:56a9
 */

void __stdcall16far FUN_1008_54fe(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 *puVar12;
  long local_12;
  int local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar9 = param_1;
  local_12 = (*(code *)*puVar1)();
  while (uVar11 = (undefined2)((ulong)puVar9 >> 0x10), local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar6 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    unaff_CS = 0x1190;
    puVar12 = (undefined4 *)0x5549;
    local_6 = uVar6;
    iVar2 = ISWINDOWVISIBLE(uVar11,*(undefined2 *)((int)uVar6 + 0x14));
    puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
    if (iVar2 != 0) {
      unaff_CS = 0x1000;
      puVar12 = local_6._2_2_;
      puVar7 = FUN_1000_237e((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
      if (puVar7 != (undefined4 *)0x0) {
        puVar12 = *(undefined4 **)((undefined4 *)puVar7 + 5);
        unaff_CS = 0x1190;
        uVar3 = GETWINDOWLONG(0x1000,0xfff0);
        puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
        if ((uVar3 & 0x8000) != 0) {
          *(undefined2 *)((int)(undefined4 *)puVar7 + 0x1e) = 0xffff;
          puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
        }
      }
    }
  }
  local_e = 0;
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar7 = param_1;
  lVar8 = (*(code *)*puVar1)(unaff_CS,param_1,puVar9);
  local_12 = lVar8;
  while (uVar11 = (undefined2)((ulong)puVar7 >> 0x10), local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar6 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    unaff_CS = 0x1190;
    puVar12 = (undefined4 *)0x55c6;
    local_6 = uVar6;
    iVar2 = ISWINDOWVISIBLE(uVar11,*(undefined2 *)((int)uVar6 + 0x14));
    puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
    if (iVar2 != 0) {
      unaff_CS = 0x1000;
      puVar12 = local_6._2_2_;
      puVar9 = FUN_1000_237e((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar4 = (undefined4 *)puVar9;
      puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
      if (puVar9 != (undefined4 *)0x0) {
        puVar12 = *(undefined4 **)(puVar4 + 5);
        unaff_CS = 0x1190;
        uVar3 = GETWINDOWLONG(0x1000,0xfff0);
        puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
        if (((uVar3 & 0x8000) != 0) &&
           (puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12), *(int *)((int)puVar4 + 0x1e) == -1)) {
          local_e = local_e + 1;
          *(int *)((int)puVar4 + 0x1e) = local_e;
          puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
        }
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  uVar11 = param_1._2_2_;
  lVar8 = (*(code *)*puVar1)(unaff_CS,param_1,(undefined4 *)puVar7);
  local_c = 1;
  iVar2 = 1;
  local_12 = lVar8;
  while (local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar6 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    unaff_CS = 0x1190;
    local_6 = uVar6;
    iVar5 = ISWINDOWVISIBLE(uVar11,*(undefined2 *)((int)uVar6 + 0x14));
    if (iVar5 != 0) {
      unaff_CS = 0x1000;
      puVar9 = FUN_1000_237e((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar12 = (undefined4 *)puVar9;
      if (puVar9 != (undefined4 *)0x0) {
        uVar10 = *(undefined2 *)(puVar12 + 5);
        unaff_CS = 0x1190;
        uVar3 = GETWINDOWLONG(0x1000,0xfff0);
        if (((uVar3 & 0x8000) != 0) && (*(int *)((int)puVar12 + 0x1e) == iVar2)) {
          if (local_e == 1) {
            *(undefined2 *)((int)puVar12 + 0x1e) = 0;
          }
          puVar1 = (undefined2 *)((int)*puVar12 + 0x8c);
          (*(code *)*puVar1)(0x1190,puVar12,local_8,1,uVar10);
          iVar2 = iVar2 + 1;
        }
      }
    }
  }
  return;
}


